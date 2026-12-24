#include "Debug/EchoesAutoplaySubsystem.h"

#include "Animation/AnimClassInterface.h"
#include "Animation/AnimInstance.h"
#include "Animation/AnimNode_StateMachine.h"
#include "Camera/PlayerCameraManager.h"
#include "Characters/EchoesHeroCharacter.h"
#include "Components/SkeletalMeshComponent.h"
#include "EchoesOfTheCrown.h"
#include "Engine/Engine.h"
#include "Engine/GameViewportClient.h"
#include "Engine/World.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "GameFramework/InputSettings.h"
#include "GameFramework/PlayerController.h"
#include "GameFramework/PlayerInput.h"
#include "HAL/PlatformMisc.h"
#include "Misc/CommandLine.h"
#include "Misc/FileHelper.h"
#include "Misc/Parse.h"
#include "Misc/Paths.h"
#include "UnrealClient.h"

bool UEchoesAutoplaySubsystem::ShouldCreateSubsystem(UObject* Outer) const
{
#if UE_BUILD_SHIPPING
	return false;
#else
	return FParse::Param(FCommandLine::Get(), TEXT("EchoesAutoplay"));
#endif
}

void UEchoesAutoplaySubsystem::OnWorldBeginPlay(UWorld& InWorld)
{
	Super::OnWorldBeginPlay(InWorld);
#if !UE_BUILD_SHIPPING
	if (!InWorld.IsGameWorld() || !InWorld.GetMapName().Contains(TEXT("L_TestGym")))
	{
		return;
	}
	if (!FParse::Value(FCommandLine::Get(), TEXT("EchoesAutoplayOut="), OutputDir))
	{
		OutputDir = FPaths::ProjectSavedDir() / TEXT("Autoplay");
	}
	// A focus change must not release the keys the route is holding.
	GetMutableDefault<UInputSettings>()->bShouldFlushPressedKeysOnViewportFocusLost = false;
	BuildRoute();
	// -EchoesAutoplayOnly=stairs plays only the segments with that text in their name.
	FString Only;
	if (FParse::Value(FCommandLine::Get(), TEXT("EchoesAutoplayOnly="), Only))
	{
		Segments.RemoveAll([&Only](const FSegment& Segment) { return !Segment.Name.Contains(Only); });
	}
	TickHandle = FWorldDelegates::OnWorldPostActorTick.AddUObject(this, &UEchoesAutoplaySubsystem::AfterWorldTick);
	UE_LOG(LogEchoes, Display, TEXT("Autoplay: %d route segments, output in %s"), Segments.Num(), *OutputDir);
#endif
}

void UEchoesAutoplaySubsystem::Deinitialize()
{
	FWorldDelegates::OnWorldPostActorTick.Remove(TickHandle);
	Super::Deinitialize();
}

void UEchoesAutoplaySubsystem::Add(const FString& Name, double Seconds, TFunction<void()> Begin, TFunction<void(double)> Tick, double PictureAt)
{
	Segments.Add({ Name, Seconds, MoveTemp(Begin), MoveTemp(Tick), PictureAt });
}

void UEchoesAutoplaySubsystem::Hold(const FKey& Key)
{
	Player->InputKey(FInputKeyParams(Key, IE_Pressed, 1.0));
	Held.AddUnique(Key);
}

void UEchoesAutoplaySubsystem::Release(const FKey& Key)
{
	if (Held.Remove(Key) > 0)
	{
		Player->InputKey(FInputKeyParams(Key, IE_Released, 0.0));
	}
}

void UEchoesAutoplaySubsystem::ReleaseAll()
{
	for (const FKey& Key : TArray<FKey>(Held))
	{
		Release(Key);
	}
}

void UEchoesAutoplaySubsystem::Place(const FVector& Location, double Yaw)
{
	ReleaseAll();
	Hero->Halt();
	Hero->SetActorLocationAndRotation(Location, FRotator(0.0, Yaw, 0.0), false, nullptr, ETeleportType::TeleportPhysics);
	Player->SetControlRotation(FRotator(-12.0, Yaw, 0.0));
}

void UEchoesAutoplaySubsystem::TurnView(double DegreesPerSecond)
{
	FRotator View = Player->GetControlRotation();
	View.Yaw += DegreesPerSecond * GetWorld()->GetDeltaSeconds();
	Player->SetControlRotation(View);
}

void UEchoesAutoplaySubsystem::BuildRoute()
{
	// Floor top is z = 0 and the capsule half height is 96, so a standing hero is at z = 97.
	// Each segment that moves the hero waits 0.8 s first, so the camera has settled before the keys go down.
	static constexpr double Settle = 0.8;
	auto KeysAfter = [this](double T, double At, std::initializer_list<FKey> Keys)
	{
		if (T >= At) { for (const FKey& Key : Keys) { if (!Held.Contains(Key)) { Hold(Key); } } }
	};

	Add(TEXT("idle"), 2.0, [this] { Place(FVector(-600, 0, 97), 0); }, [](double) {}, 1.5);
	Add(TEXT("walk_fwd"), Settle + 4.0, [this] { Place(FVector(-900, 300, 97), 0); },
		[KeysAfter](double T) { KeysAfter(T, Settle, { EKeys::W }); }, Settle + 2.5);
	Add(TEXT("walk_stop"), 1.5, [this] { ReleaseAll(); });
	Add(TEXT("run_fwd"), Settle + 2.6, [this] { Place(FVector(-900, 300, 97), 0); },
		[KeysAfter](double T) { KeysAfter(T, Settle, { EKeys::LeftShift, EKeys::W }); }, Settle + 2.0);
	Add(TEXT("run_stop"), 1.5, [this] { ReleaseAll(); });
	Add(TEXT("walk_run_walk"), Settle + 4.0, [this] { Place(FVector(-900, -300, 97), 0); }, [this, KeysAfter](double T)
	{
		KeysAfter(T, Settle, { EKeys::W });
		KeysAfter(T, Settle + 1.2, { EKeys::LeftShift });
		if (T >= Settle + 2.7) { Release(EKeys::LeftShift); }
	});
	Add(TEXT("walk_reverse"), Settle + 3.0, [this] { Place(FVector(-200, 0, 97), 0); }, [this, KeysAfter](double T)
	{
		if (T >= Settle + 1.0 && T < Settle + 2.0) { Release(EKeys::W); KeysAfter(T, 0, { EKeys::S }); }
		else if (T >= Settle + 2.0) { Release(EKeys::S); KeysAfter(T, 0, { EKeys::W }); }
		else { KeysAfter(T, Settle, { EKeys::W }); }
	});
	Add(TEXT("run_reverse"), Settle + 3.0, [this] { Place(FVector(-400, 0, 97), 0); }, [this, KeysAfter](double T)
	{
		KeysAfter(T, Settle, { EKeys::LeftShift });
		if (T >= Settle + 1.0 && T < Settle + 2.0) { Release(EKeys::W); KeysAfter(T, 0, { EKeys::S }); }
		else if (T >= Settle + 2.0) { Release(EKeys::S); KeysAfter(T, 0, { EKeys::W }); }
		else { KeysAfter(T, Settle, { EKeys::W }); }
	});
	Add(TEXT("walk_circle"), Settle + 4.0, [this] { Place(FVector(0, -400, 97), 0); }, [this, KeysAfter](double T)
	{
		KeysAfter(T, Settle, { EKeys::W });
		if (T >= Settle) { TurnView(90.0); }
	}, Settle + 2.0);
	Add(TEXT("run_circle"), Settle + 4.0, [this] { Place(FVector(0, -600, 97), 0); }, [this, KeysAfter](double T)
	{
		KeysAfter(T, Settle, { EKeys::LeftShift, EKeys::W });
		if (T >= Settle) { TurnView(90.0); }
	}, Settle + 2.0);
	Add(TEXT("strafe"), Settle + 4.5, [this] { Place(FVector(-300, 0, 97), 0); }, [this, KeysAfter](double T)
	{
		if (T >= Settle + 3.0) { Release(EKeys::A); KeysAfter(T, 0, { EKeys::W, EKeys::D }); }
		else if (T >= Settle + 1.5) { Release(EKeys::D); KeysAfter(T, 0, { EKeys::A }); }
		else { KeysAfter(T, Settle, { EKeys::D }); }
	});
	// Part-way stick positions land between the walk and run samples of the blend space.
	Add(TEXT("stick_steps"), Settle + 4.5, [this] { Place(FVector(-900, -800, 97), 0); }, [this](double T)
	{
		const double Stick = T < Settle ? 0.0 : T < Settle + 1.5 ? 0.3 : T < Settle + 3.0 ? 0.6 : 1.0;
		Player->InputKey(FInputKeyParams(EKeys::Gamepad_LeftY, Stick, GetWorld()->GetDeltaSeconds(), 1, true));
	});
	Add(TEXT("stick_release"), 1.0, [this] { Player->InputKey(FInputKeyParams(EKeys::Gamepad_LeftY, 0.0, GetWorld()->GetDeltaSeconds(), 1, true)); });
	Add(TEXT("doorway_walk"), Settle + 3.0, [this] { Place(FVector(1100, -60, 97), 0); },
		[KeysAfter](double T) { KeysAfter(T, Settle, { EKeys::W }); }, Settle + 1.6);
	Add(TEXT("doorway_run"), Settle + 2.0, [this] { Place(FVector(900, -60, 97), 0); },
		[KeysAfter](double T) { KeysAfter(T, Settle, { EKeys::LeftShift, EKeys::W }); });
	Add(TEXT("stairs_up_walk"), Settle + 3.6, [this] { Place(FVector(1850, 1000, 97), 0); },
		[KeysAfter](double T) { KeysAfter(T, Settle, { EKeys::W }); }, Settle + 2.0);
	Add(TEXT("stairs_up_run"), Settle + 1.7, [this] { Place(FVector(1850, 1000, 97), 0); },
		[KeysAfter](double T) { KeysAfter(T, Settle, { EKeys::LeftShift, EKeys::W }); });
	Add(TEXT("stairs_down_walk"), Settle + 3.5, [this] { Place(FVector(2700, 1000, 277), 180); },
		[KeysAfter](double T) { KeysAfter(T, Settle, { EKeys::W }); }, Settle + 2.0);
	Add(TEXT("stairs_down_run"), Settle + 1.8, [this] { Place(FVector(2700, 1000, 277), 180); },
		[KeysAfter](double T) { KeysAfter(T, Settle, { EKeys::LeftShift, EKeys::W }); });
	Add(TEXT("ramp_walk"), Settle + 3.6, [this] { Place(FVector(-100, -1300, 97), 0); },
		[KeysAfter](double T) { KeysAfter(T, Settle, { EKeys::W }); }, Settle + 2.4);
	// Runs off the top of the ramp: a 2 m fall and a landing.
	Add(TEXT("ramp_run_off"), Settle + 3.2, [this] { Place(FVector(-100, -1300, 97), 0); },
		[KeysAfter](double T) { KeysAfter(T, Settle, { EKeys::LeftShift, EKeys::W }); });
	Add(TEXT("tunnel_walk"), Settle + 4.0, [this] { Place(FVector(1900, -1000, 97), 0); },
		[KeysAfter](double T) { KeysAfter(T, Settle, { EKeys::W }); }, Settle + 2.5);
	Add(TEXT("wall_slide"), Settle + 3.0, [this] { Place(FVector(0, 1800, 97), 0); },
		[KeysAfter](double T) { KeysAfter(T, Settle, { EKeys::W, EKeys::D }); });
	// The pillar starts between the camera and the hero, then the hero walks out from behind it.
	Add(TEXT("pillar_camera"), Settle + 2.5, [this] { Place(FVector(600, 300, 97), -90); },
		[KeysAfter](double T) { KeysAfter(T, Settle, { EKeys::W }); }, 0.6);
	// The pillar passes between the camera and the standing hero.
	Add(TEXT("orbit_pillar"), Settle + 3.0, [this] { Place(FVector(600, 500, 97), 0); }, [this](double T)
	{
		if (T >= Settle) { TurnView(-60.0); }
	});
	Add(TEXT("orbit_standing"), Settle + 3.0, [this] { Place(FVector(0, 0, 97), 0); }, [this](double T)
	{
		if (T >= Settle) { Player->InputKey(FInputKeyParams(EKeys::MouseX, 48.0 * GetWorld()->GetDeltaSeconds(), GetWorld()->GetDeltaSeconds(), 1, false)); }
	});
	Add(TEXT("run_orbit"), Settle + 3.0, [this] { Place(FVector(-300, -500, 97), 0); }, [this, KeysAfter](double T)
	{
		KeysAfter(T, Settle, { EKeys::LeftShift, EKeys::W });
		if (T >= Settle) { Player->InputKey(FInputKeyParams(EKeys::MouseX, 24.0 * GetWorld()->GetDeltaSeconds(), GetWorld()->GetDeltaSeconds(), 1, false)); }
	});
	Add(TEXT("end"), 1.0, [this] { ReleaseAll(); });
}

void UEchoesAutoplaySubsystem::AfterWorldTick(UWorld* World, ELevelTick TickType, float DeltaSeconds)
{
	if (World != GetWorld() || bFinished)
	{
		return;
	}
	if (!Hero.IsValid())
	{
		Player = World->GetFirstPlayerController();
		Hero = Player.IsValid() ? Cast<AEchoesHeroCharacter>(Player->GetPawn()) : nullptr;
		WaitTime += DeltaSeconds;
		if (!Hero.IsValid())
		{
			if (WaitTime > 30.0)
			{
				UE_LOG(LogEchoes, Error, TEXT("Autoplay: no hero under player control after 30 s"));
				Finish();
			}
			return;
		}
		Hero->GetMesh()->VisibilityBasedAnimTickOption = EVisibilityBasedAnimTickOption::AlwaysTickPoseAndRefreshBones;
		StartReal = LastReal = FPlatformTime::Seconds();
		// Some frames to let shaders and streaming settle before the route starts.
		Index = -1;
		SegmentTime = -3.0;
	}

	SegmentTime += DeltaSeconds;
	if (Index < 0 || SegmentTime >= Segments[Index].Seconds)
	{
		if (Index < 0 && SegmentTime < 0.0)
		{
			LastReal = FPlatformTime::Seconds();
			return;
		}
		++Index;
		if (Index >= Segments.Num())
		{
			Finish();
			return;
		}
		SegmentTime = 0.0;
		bPictureTaken = false;
		Segments[Index].Begin();
	}
	FSegment& Segment = Segments[Index];
	Segment.Tick(SegmentTime);
	const bool bPicture = !bPictureTaken && Segment.PictureAt >= 0.0 && SegmentTime >= Segment.PictureAt;
	if (bPicture)
	{
		bPictureTaken = true;
		FScreenshotRequest::RequestScreenshot(OutputDir / FString::Printf(TEXT("%02d_%s.png"), Index, *Segment.Name), false, false);
	}
	Record(DeltaSeconds, bPicture);
}

namespace
{
	FString Vec(const FVector& V) { return FString::Printf(TEXT("%.2f,%.2f,%.2f"), V.X, V.Y, V.Z); }

	double ReadNumber(const UObject* Object, FName Name)
	{
		const FProperty* Property = Object ? Object->GetClass()->FindPropertyByName(Name) : nullptr;
		if (const FNumericProperty* Number = CastField<FNumericProperty>(Property))
		{
			const void* Value = Number->ContainerPtrToValuePtr<void>(Object);
			return Number->IsFloatingPoint() ? Number->GetFloatingPointPropertyValue(Value) : double(Number->GetSignedIntPropertyValue(Value));
		}
		if (const FBoolProperty* Flag = CastField<FBoolProperty>(Property))
		{
			return Flag->GetPropertyValue_InContainer(Object) ? 1.0 : 0.0;
		}
		return -1.0;
	}
}

void UEchoesAutoplaySubsystem::Record(float DeltaSeconds, bool bPicture)
{
	if (Rows.IsEmpty())
	{
		Rows.Add(TEXT("frame,real_ms,dt_ms,segment,seg_t,picture,")
			TEXT("ax,ay,az,vx,vy,vz,actor_yaw,accel,on_ground,")
			TEXT("mesh_z,mesh_yaw,ctrl_yaw,ctrl_pitch,cam_x,cam_y,cam_z,cam_yaw,cam_pitch,")
			TEXT("pelvis_x,pelvis_y,pelvis_z,foot_l_x,foot_l_y,foot_l_z,ball_l_x,ball_l_y,ball_l_z,foot_r_x,foot_r_y,foot_r_z,ball_r_x,ball_r_y,ball_r_z,")
			TEXT("ground_l,ground_r,screen_x,screen_y,view_w,view_h,ground_speed,should_move,anim_state"));
	}
	const double Now = FPlatformTime::Seconds();
	const double RealMs = (Now - LastReal) * 1000.0;
	LastReal = Now;

	AEchoesHeroCharacter* H = Hero.Get();
	APlayerController* P = Player.Get();
	USkeletalMeshComponent* Mesh = H->GetMesh();
	const UCharacterMovementComponent* Move = H->GetCharacterMovement();
	const FVector Pelvis = Mesh->GetSocketLocation(TEXT("pelvis"));
	const FVector FootL = Mesh->GetSocketLocation(TEXT("foot_l"));
	const FVector BallL = Mesh->GetSocketLocation(TEXT("ball_l"));
	const FVector FootR = Mesh->GetSocketLocation(TEXT("foot_r"));
	const FVector BallR = Mesh->GetSocketLocation(TEXT("ball_r"));

	auto Ground = [H](const FVector& At)
	{
		FCollisionQueryParams Query;
		Query.AddIgnoredActor(H);
		FHitResult Hit;
		return H->GetWorld()->LineTraceSingleByChannel(Hit, At + FVector(0, 0, 60), At - FVector(0, 0, 150), ECC_Visibility, Query) ? Hit.ImpactPoint.Z : -9999.0;
	};

	FVector2D Screen(-1, -1);
	P->ProjectWorldLocationToScreen(Pelvis, Screen);
	int32 ViewW = 0, ViewH = 0;
	P->GetViewportSize(ViewW, ViewH);
	const FVector Cam = P->PlayerCameraManager->GetCameraLocation();
	const FRotator CamRot = P->PlayerCameraManager->GetCameraRotation();

	UAnimInstance* Anim = Mesh->GetAnimInstance();
	FString States;
	// Not Anim->GetCurrentStateName: that crashes on a state machine that has not been active yet.
	if (const IAnimClassInterface* AnimClass = Anim ? IAnimClassInterface::GetFromClass(Anim->GetClass()) : nullptr)
	{
		for (const FBakedAnimationStateMachine& Baked : AnimClass->GetBakedStateMachines())
		{
			const FAnimNode_StateMachine* Machine = Anim->GetStateMachineInstance(Anim->GetStateMachineIndex(Baked.MachineName));
			const int32 State = Machine ? Machine->GetCurrentState() : INDEX_NONE;
			States += (States.IsEmpty() ? TEXT("") : TEXT("|")) + (Baked.States.IsValidIndex(State) ? Baked.States[State].StateName.ToString() : FString(TEXT("-")));
		}
	}

	Rows.Add(FString::Printf(TEXT("%d,%.3f,%.3f,%s,%.4f,%d,%s,%s,%.2f,%.1f,%d,%.2f,%.2f,%.2f,%.2f,%s,%.3f,%.3f,%s,%s,%s,%s,%s,%.2f,%.2f,%.2f,%.2f,%d,%d,%.2f,%.0f,%s"),
		Frame++, RealMs, DeltaSeconds * 1000.0, *Segments[Index].Name, SegmentTime, bPicture ? 1 : 0,
		*Vec(H->GetActorLocation()), *Vec(H->GetVelocity()), H->GetActorRotation().Yaw, Move->GetCurrentAcceleration().Size(), Move->IsMovingOnGround() ? 1 : 0,
		Mesh->GetComponentLocation().Z, Mesh->GetComponentRotation().Yaw, P->GetControlRotation().Yaw, FRotator::NormalizeAxis(P->GetControlRotation().Pitch),
		*Vec(Cam), CamRot.Yaw, CamRot.Pitch,
		*Vec(Pelvis), *Vec(FootL), *Vec(BallL), *Vec(FootR), *Vec(BallR),
		Ground(BallL), Ground(BallR), Screen.X, Screen.Y, ViewW, ViewH,
		ReadNumber(Anim, TEXT("GroundSpeed")), ReadNumber(Anim, TEXT("ShouldMove")), *States));
}

void UEchoesAutoplaySubsystem::Finish()
{
	bFinished = true;
	ReleaseAll();
	const FString File = OutputDir / TEXT("frames.csv");
	const bool bSaved = FFileHelper::SaveStringArrayToFile(Rows, *File);
	UE_LOG(LogEchoes, Display, TEXT("Autoplay: %s %d frames to %s"), bSaved ? TEXT("wrote") : TEXT("FAILED to write"), Rows.Num() - 1, *File);
	FPlatformMisc::RequestExit(false, TEXT("EchoesAutoplay"));
}
