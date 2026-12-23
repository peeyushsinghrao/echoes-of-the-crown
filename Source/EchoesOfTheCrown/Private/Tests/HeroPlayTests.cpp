#include "Misc/AutomationTest.h"

#if WITH_DEV_AUTOMATION_TESTS && WITH_EDITOR

#include "Animation/AnimInstance.h"
#include "Camera/CameraComponent.h"
#include "Characters/EchoesHeroCharacter.h"
#include "Components/SkeletalMeshComponent.h"
#include "Editor.h"
#include "Editor/EditorPerformanceSettings.h"
#include "Engine/StaticMeshActor.h"
#include "EngineUtils.h"
#include "Engine/World.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "GameFramework/InputSettings.h"
#include "GameFramework/PlayerController.h"
#include "GameFramework/PlayerInput.h"
#include "GameFramework/SpringArmComponent.h"
#include "Misc/Paths.h"
#include "Tests/AutomationEditorCommon.h"
#include "UnrealClient.h"

namespace
{
	/** Plays the real level with real key presses. Each step runs for a while, then checks the result. */
	class FPlayHero : public IAutomationLatentCommand
	{
	public:
		explicit FPlayHero(FAutomationTestBase* InTest) : Test(InTest)
		{
			UEditorPerformanceSettings* Settings = GetMutableDefault<UEditorPerformanceSettings>();
			bThrottled = Settings->bThrottleCPUWhenNotForeground;
			Settings->bThrottleCPUWhenNotForeground = false;
			// Otherwise a click outside the window releases every key in the middle of a step.
			UInputSettings* Input = GetMutableDefault<UInputSettings>();
			bFlushed = Input->bShouldFlushPressedKeysOnViewportFocusLost;
			Input->bShouldFlushPressedKeysOnViewportFocusLost = false;
			AddSteps();
		}

		virtual ~FPlayHero() override
		{
			GetMutableDefault<UEditorPerformanceSettings>()->bThrottleCPUWhenNotForeground = bThrottled;
			GetMutableDefault<UInputSettings>()->bShouldFlushPressedKeysOnViewportFocusLost = bFlushed;
		}

		virtual bool Update() override
		{
			UWorld* World = GEditor->PlayWorld;
			Player = World ? World->GetFirstPlayerController() : nullptr;
			Hero = Player ? Cast<AEchoesHeroCharacter>(Player->GetPawn()) : nullptr;
			if (!Hero)
			{
				const bool bGiveUp = FPlatformTime::Seconds() - StartTime > 20.0;
				if (bGiveUp)
				{
					Test->AddError(TEXT("The level did not start with a hero under player control"));
				}
				return bGiveUp;
			}
			FStep& Step = Steps[Index];
			const double Now = World->GetTimeSeconds();
			if (!bStarted)
			{
				bStarted = true;
				StepStart = Now;
				Step.Begin();
				return false;
			}
			if (Now - StepStart < Step.Seconds)
			{
				Step.Tick();
				return false;
			}
			Elapsed = Now - StepStart;
			for (const FKey& Key : Held)
			{
				Test->TestTrue(FString::Printf(TEXT("%s is still held (if not, something outside the test released it)"), *Key.ToString()), Player->IsInputKeyDown(Key));
			}
			Step.End();
			for (const FKey& Key : Held)
			{
				Player->InputKey(FInputKeyParams(Key, IE_Released, 0.0));
			}
			Held.Reset();
			bStarted = false;
			return ++Index >= Steps.Num();
		}

	private:
		struct FStep
		{
			double Seconds;
			TFunction<void()> Begin;
			TFunction<void()> Tick;
			TFunction<void()> End;
		};

		void Hold(const FKey& Key)
		{
			Player->InputKey(FInputKeyParams(Key, IE_Pressed, 1.0));
			Held.Add(Key);
		}

		void Axis(const FKey& Key, double Value, bool bGamepad)
		{
			Player->InputKey(FInputKeyParams(Key, Value, Hero->GetWorld()->GetDeltaSeconds(), 1, bGamepad));
		}

		double Speed() const { return Hero->GetVelocity().Size2D(); }
		double Pitch() const { return FRotator::NormalizeAxis(Player->GetControlRotation().Pitch); }
		FVector CameraAxis(EAxis::Type Which) const { return FRotationMatrix(FRotator(0.0, Player->GetControlRotation().Yaw, 0.0)).GetUnitAxis(Which); }
		double CameraDistance() const { return FVector::Dist(Hero->GetFollowCamera()->GetComponentLocation(), Hero->GetCameraBoom()->GetComponentLocation()); }

		/** Saves a picture when the test runs with graphics (build.ps1 -Step Test -Show). */
		static void Picture(const TCHAR* Name)
		{
			if (FApp::CanEverRender())
			{
				FScreenshotRequest::RequestScreenshot(FPaths::ProjectSavedDir() / TEXT("BuildReports/Pictures") / Name, false, false);
			}
		}

		void Near(const TCHAR* What, double Found, double Wanted, double Tolerance)
		{
			Test->TestTrue(FString::Printf(TEXT("%s: wanted %.1f, found %.1f"), What, Wanted, Found), FMath::Abs(Found - Wanted) <= Tolerance);
		}

		void Heading(const TCHAR* What, const FVector& Wanted)
		{
			Test->TestTrue(FString::Printf(TEXT("%s: moves that way"), What), (Hero->GetVelocity().GetSafeNormal2D() | Wanted) > 0.99);
			Test->TestTrue(FString::Printf(TEXT("%s: body faces that way"), What), (Hero->GetActorForwardVector() | Wanted) > 0.99);
		}

		void Place(const FVector& Location)
		{
			Hero->Halt();
			Hero->SetActorLocation(Location, false, nullptr, ETeleportType::TeleportPhysics);
			Player->SetControlRotation(FRotator::ZeroRotator);
		}

		void Add(double Seconds, TFunction<void()> Begin, TFunction<void()> End, TFunction<void()> Tick = [] {})
		{
			Steps.Add({ Seconds, MoveTemp(Begin), MoveTemp(Tick), MoveTemp(End) });
		}

		/** Height of a foot's ball above the visible surface under it. */
		double FootGap(FName Bone) const
		{
			const FVector Foot = Hero->GetMesh()->GetSocketLocation(Bone);
			FCollisionQueryParams Query;
			Query.AddIgnoredActor(Hero);
			FHitResult Hit;
			return Hero->GetWorld()->LineTraceSingleByChannel(Hit, Foot + FVector(0, 0, 50), Foot - FVector(0, 0, 100), ECC_Visibility, Query)
				? Foot.Z - Hit.ImpactPoint.Z : 999.0;
		}

		/**
		 * On the stairs, records how far the body strays from a straight climb along the step edges, which
		 * rises 0.6 cm per cm from x = 2170. A smooth climb keeps a constant distance, so the spread stays
		 * near 0. Climbing the steps themselves made it swing by about 4 cm on 2026-12-24, at any frame rate.
		 * The camera is checked for sudden jumps in a single frame.
		 */
		void TrackClimb()
		{
			const FVector Place = Hero->GetActorLocation();
			const double View = Hero->GetFollowCamera()->GetComponentLocation().Z;
			if (Place.X > 2200.0 && Place.X < 2440.0)
			{
				HipLow = FMath::Min(HipLow, Hero->GetMesh()->GetSocketLocation(TEXT("pelvis")).Z - Hero->GetMesh()->GetComponentLocation().Z);
				const double Offset = Place.Z - 0.6 * (Place.X - 2170.0);
				OffsetLow = FMath::Min(OffsetLow, Offset);
				OffsetHigh = FMath::Max(OffsetHigh, Offset);
			}
			if (bTracking)
			{
				ViewJump = FMath::Max(ViewJump, FMath::Abs(View - LastView) - 0.6 * FVector::Dist2D(Place, LastPlace));
			}
			bTracking = true;
			LastPlace = Place;
			LastView = View;
		}

		double Spread() const { return OffsetHigh - OffsetLow; }

		void StartClimb()
		{
			Place(FVector(1900.0, 1000.0, 98.0));
			bTracking = false;
			ViewJump = 0.0;
			OffsetLow = MAX_dbl;
			HipLow = MAX_dbl;
			OffsetHigh = -MAX_dbl;
			Hold(EKeys::LeftShift);
			Hold(EKeys::W);
		}

		/** Largest swing around a straight climb, and largest camera jump, counted as smooth. Measured: 0.0 with the ramp, about 4 without. */
		static constexpr double SmoothClimb = 1.0;

		void UseRealSteps()
		{
			for (TActorIterator<AStaticMeshActor> It(Hero->GetWorld()); It; ++It)
			{
				if (It->GetActorLabel().StartsWith(TEXT("Stair_Step_")))
				{
					It->GetStaticMeshComponent()->SetCollisionResponseToChannel(ECC_Pawn, ECR_Block);
				}
				else if (It->GetActorLabel() == TEXT("Stairs_Collision"))
				{
					It->SetActorEnableCollision(false);
				}
			}
		}

		void AddSteps()
		{
			Add(1.0, [this] { Hero->GetMesh()->VisibilityBasedAnimTickOption = EVisibilityBasedAnimTickOption::AlwaysTickPoseAndRefreshBones; }, [this]
			{
				Picture(TEXT("1_standing.png"));
				Test->TestTrue(TEXT("stands on the floor"), Hero->GetCharacterMovement()->IsMovingOnGround());
				Test->TestNotNull(TEXT("has a body"), Hero->GetMesh()->GetSkeletalMeshAsset());
				Test->TestNotNull(TEXT("has animation"), Hero->GetMesh()->GetAnimInstance());
				Near(TEXT("camera distance in the open"), CameraDistance(), Hero->GetCameraBoom()->TargetArmLength, 2.0);
				FlatGap[0] = FootGap(TEXT("foot_l"));
				FlatGap[1] = FootGap(TEXT("ball_l"));
				FlatGap[2] = FootGap(TEXT("foot_r"));
				FlatGap[3] = FootGap(TEXT("ball_r"));
				Test->TestTrue(FString::Printf(TEXT("feet rest on flat floor (%.1f and %.1f cm above it)"), FlatGap[1], FlatGap[3]),
					FMath::Abs(FlatGap[1]) < 15.0 && FMath::Abs(FlatGap[3]) < 15.0);
			});

			// Keyboard: W walks, Shift with W runs.
			Add(1.2, [this] { Hold(EKeys::W); }, [this]
			{
				Picture(TEXT("2_walking.png"));
				Near(TEXT("W walks"), Speed(), Hero->GetWalkSpeed(), 5.0);
				Heading(TEXT("W"), CameraAxis(EAxis::X));
			});
			Add(0.6, [] {}, [this] { Near(TEXT("speed after letting go"), Speed(), 0.0, 1.0); });
			Add(1.2, [this] { Hold(EKeys::LeftShift); Hold(EKeys::W); FootLow = MAX_dbl; FootHigh = -MAX_dbl; }, [this]
			{
				Picture(TEXT("3_running.png"));
				Near(TEXT("Shift and W run"), Speed(), Hero->GetRunSpeed(), 5.0);
				Test->TestTrue(FString::Printf(TEXT("feet move while running (%.1f cm)"), FootHigh - FootLow), FootHigh - FootLow > 10.0);
			}, [this]
			{
				const double Foot = Hero->GetMesh()->GetSocketTransform(TEXT("foot_l"), RTS_Component).GetLocation().Z;
				FootLow = FMath::Min(FootLow, Foot);
				FootHigh = FMath::Max(FootHigh, Foot);
			});
			// Running starts gently instead of jumping straight to full speed.
			Add(0.6, [] {}, [] {});
			Add(0.15, [this] { Hold(EKeys::LeftShift); Hold(EKeys::W); }, [this]
			{
				Test->TestTrue(FString::Printf(TEXT("run builds up from walking (%.0f cm/s after 0.15 s)"), Speed()), Speed() < Hero->GetRunSpeed() - 50.0);
			});
			Add(0.6, [] {}, [this] { Near(TEXT("speed after letting go of a run"), Speed(), 0.0, 1.0); });
			Add(1.2, [this] { Hold(EKeys::S); }, [this]
			{
				Near(TEXT("S walks"), Speed(), Hero->GetWalkSpeed(), 5.0);
				Heading(TEXT("S"), -CameraAxis(EAxis::X));
			});
			Add(1.0, [this] { Hold(EKeys::W); Hold(EKeys::D); }, [this]
			{
				Near(TEXT("diagonal walk speed"), Speed(), Hero->GetWalkSpeed(), 5.0);
				Heading(TEXT("W and D"), (CameraAxis(EAxis::X) + CameraAxis(EAxis::Y)).GetSafeNormal());
			});
			Add(1.2, [this] { Hold(EKeys::LeftShift); Hold(EKeys::A); }, [this]
			{
				Near(TEXT("Shift and A run"), Speed(), Hero->GetRunSpeed(), 5.0);
				Heading(TEXT("A"), -CameraAxis(EAxis::Y));
			});

			// Gamepad: the stick walks, a click on the stick runs until the hero stops. Start in the open, away from walls.
			Add(1.0, [this] { Place(FVector(-500.0, 0.0, 98.0)); }, [this]
			{
				Near(TEXT("half stick walks at half speed"), Speed(), Hero->GetWalkSpeed() * 0.5, 10.0);
				Heading(TEXT("stick up"), CameraAxis(EAxis::X));
			}, [this] { Axis(EKeys::Gamepad_LeftY, 0.6, true); });
			Add(0.6, [this] { Axis(EKeys::Gamepad_LeftY, 0.0, true); }, [] {});
			Add(1.2, [this] { Hold(EKeys::Gamepad_LeftThumbstick); }, [this]
			{
				Near(TEXT("stick click runs"), Speed(), Hero->GetRunSpeed(), 5.0);
			}, [this] { Axis(EKeys::Gamepad_LeftY, 1.0, true); });
			Add(0.6, [this] { Axis(EKeys::Gamepad_LeftY, 0.0, true); }, [] {});
			Add(1.2, [] {}, [this]
			{
				Near(TEXT("after stopping, the stick walks again"), Speed(), Hero->GetWalkSpeed(), 5.0);
			}, [this] { Axis(EKeys::Gamepad_LeftY, 1.0, true); });
			Add(0.6, [this] { Axis(EKeys::Gamepad_LeftY, 0.0, true); }, [] {});

			Add(0.5, [this] { Player->SetControlRotation(FRotator::ZeroRotator); }, [this]
			{
				Near(TEXT("stick turn in degrees per second"), FRotator::NormalizeAxis(Player->GetControlRotation().Yaw) / Elapsed, 180.0, 12.0);
			}, [this] { Axis(EKeys::Gamepad_RightX, 1.0, true); });
			Add(1.5, [this] { Axis(EKeys::Gamepad_RightX, 0.0, true); }, [this] { Near(TEXT("highest pitch"), Pitch(), 45.0, 0.5); },
				[this] { Axis(EKeys::Gamepad_RightY, 1.0, true); });
			Add(2.0, [] {}, [this] { Near(TEXT("lowest pitch"), Pitch(), -65.0, 0.5); },
				[this] { Axis(EKeys::Gamepad_RightY, -1.0, true); });
			Add(0.3, [this] { Axis(EKeys::Gamepad_RightY, 0.0, true); Player->SetControlRotation(FRotator::ZeroRotator); }, [this]
			{
				Test->TestTrue(TEXT("mouse right turns the camera right"), FRotator::NormalizeAxis(Player->GetControlRotation().Yaw) > 1.0);
				Test->TestTrue(TEXT("mouse up looks up"), Pitch() > 1.0);
			}, [this] { Axis(EKeys::MouseX, 1.0, false); Axis(EKeys::MouseY, 1.0, false); });

			// The back wall's inner face is at x = -1000. The camera would be far behind it without the collision check.
			Add(1.0, [this] { Place(FVector(-940.0, 0.0, 98.0)); }, [this]
			{
				Picture(TEXT("4_back_to_the_wall.png"));
				const FVector Camera = Hero->GetFollowCamera()->GetComponentLocation();
				Test->TestTrue(FString::Printf(TEXT("camera stays in the room (x = %.1f)"), Camera.X), Camera.X > -1000.0);
				FCollisionQueryParams Query;
				Query.AddIgnoredActor(Hero);
				FHitResult Hit;
				Test->TestFalse(TEXT("nothing stands between hero and camera"),
					Hero->GetWorld()->LineTraceSingleByChannel(Hit, Hero->GetCameraBoom()->GetComponentLocation(), Camera, ECC_Camera, Query));
				Test->TestTrue(TEXT("camera moved closer"), CameraDistance() < 150.0);
			});
			// It glides out on purpose, so it gets time to arrive.
			Add(2.0, [this] { Place(FVector(0.0, 0.0, 98.0)); }, [this]
			{
				Near(TEXT("camera distance after leaving the wall"), CameraDistance(), Hero->GetCameraBoom()->TargetArmLength, 2.0);
			});

			// Glitches found with the frame recorder on 2026-12-24, before: 131 to 138 cm, 0.08 s and an extra spin.
			Add(3.4, [this] { Place(FVector(1000.0, -60.0, 98.0)); bTracking = false; ArmJump = 0.0; Hold(EKeys::W); }, [this]
			{
				Test->TestTrue(FString::Printf(TEXT("walked through the doorway (x = %.0f)"), Hero->GetActorLocation().X), Hero->GetActorLocation().X > 1750.0);
				Test->TestTrue(FString::Printf(TEXT("camera glides through the doorway (largest jump %.1f cm)"), ArmJump), ArmJump < 25.0);
				Test->AddInfo(FString::Printf(TEXT("MEASURED doorway: largest camera jump in one frame %.1f cm"), ArmJump));
			}, [this]
			{
				const double Arm = CameraDistance();
				if (bTracking) { ArmJump = FMath::Max(ArmJump, FMath::Abs(Arm - LastArm)); }
				bTracking = true;
				LastArm = Arm;
			});
			Add(1.2, [this] { Place(FVector(-500.0, 0.0, 98.0)); Hold(EKeys::LeftShift); Hold(EKeys::W); }, [] {});
			Add(0.1, [] {}, [this]
			{
				Test->TestTrue(FString::Printf(TEXT("still slowing down 0.1 s after a run (%.0f cm/s)"), Speed()), Speed() > 100.0);
			});
			Add(0.3, [this]
			{
				Place(FVector(-500.0, 0.0, 98.0));
				Hero->SetActorRotation(FRotator::ZeroRotator);
				Player->SetControlRotation(FRotator(0.0, 1080.0, 0.0));
				Hold(EKeys::W);
				WidestTurn = 0.0;
			}, [this]
			{
				Test->TestTrue(FString::Printf(TEXT("sets off straight after the camera made full turns (turned %.0f degrees)"), WidestTurn), WidestTurn < 5.0);
			}, [this] { WidestTurn = FMath::Max(WidestTurn, FMath::Abs(FRotator::NormalizeAxis(Hero->GetActorRotation().Yaw))); });

			// Stairs: 10 steps of 18 cm from x = 2200, landing at 180 cm from x = 2470.
			Add(1.6, [this] { StartClimb(); }, [this]
			{
				Test->TestTrue(FString::Printf(TEXT("runs up the stairs to the landing (x = %.0f, z = %.0f)"), Hero->GetActorLocation().X, Hero->GetActorLocation().Z),
					Hero->GetActorLocation().X > 2470.0 && FMath::Abs(Hero->GetActorLocation().Z - (180.0 + Hero->GetSimpleCollisionHalfHeight())) < 5.0);
				Test->TestTrue(FString::Printf(TEXT("body rises smoothly (swing %.1f cm)"), Spread()), Spread() < SmoothClimb);
				Test->TestTrue(FString::Printf(TEXT("camera rises smoothly (largest jump %.1f cm)"), ViewJump), ViewJump < SmoothClimb);
				Test->TestTrue(FString::Printf(TEXT("hips stay up on the stairs (lowest %.0f cm)"), HipLow), HipLow > 60.0);
				Test->AddInfo(FString::Printf(TEXT("MEASURED lowest hips on the stairs: %.0f cm"), HipLow));
				Test->AddInfo(FString::Printf(TEXT("MEASURED climb with ramp: body swing %.1f cm, largest camera jump %.1f cm"), Spread(), ViewJump));
			}, [this] { TrackClimb(); });
			Add(1.5, [this] { Place(FVector(2320.0, 1000.0, 230.0)); }, [this]
			{
				Picture(TEXT("5_on_the_stairs.png"));
				// Without foot placement a foot would be up to one step (18 cm) off. The simple placeholder placement
				// leaves about 4 cm, recorded as a known limitation, so 6 cm separates the two.
				const TCHAR* Bones[] = { TEXT("foot_l"), TEXT("ball_l"), TEXT("foot_r"), TEXT("ball_r") };
				for (int32 i = 0; i < 4; ++i)
				{
					const double Gap = FootGap(Bones[i]);
					Test->AddInfo(FString::Printf(TEXT("MEASURED %s: %.1f cm above its step, %.1f on flat floor"), Bones[i], Gap, FlatGap[i]));
					Test->TestTrue(FString::Printf(TEXT("%s rests on its step (%.1f cm above it, %.1f on flat floor)"), Bones[i], Gap, FlatGap[i]),
						FMath::Abs(Gap - FlatGap[i]) < 6.0);
				}
			});
			// Proof that the measurement works: with the ramp removed, the old jumpy climb must be caught.
			Add(1.6, [this] { UseRealSteps(); StartClimb(); }, [this]
			{
				Test->TestTrue(FString::Printf(TEXT("without the hidden ramp the body climbs in steps (swing %.1f cm)"), Spread()), Spread() > 2.0);
				Test->AddInfo(FString::Printf(TEXT("MEASURED climb without ramp: body swing %.1f cm"), Spread()));
			}, [this] { TrackClimb(); });
		}

		FAutomationTestBase* Test;
		TArray<FStep> Steps;
		TArray<FKey> Held;
		APlayerController* Player = nullptr;
		AEchoesHeroCharacter* Hero = nullptr;
		double StartTime = FPlatformTime::Seconds();
		double StepStart = 0.0;
		double Elapsed = 0.0;
		double FootLow = 0.0;
		double FootHigh = 0.0;
		double FlatGap[4] = { 0.0, 0.0, 0.0, 0.0 };
		FVector LastPlace = FVector::ZeroVector;
		double OffsetLow = 0.0;
		double OffsetHigh = 0.0;
		double LastView = 0.0;
		double ViewJump = 0.0;
		double LastArm = 0.0;
		double ArmJump = 0.0;
		double WidestTurn = 0.0;
		double HipLow = 0.0;
		bool bTracking = false;
		int32 Index = 0;
		bool bStarted = false;
		bool bThrottled = true;
		bool bFlushed = true;
	};
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FEchoesHeroPlayTest, "Echoes.Hero.MovesAndLooks",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FEchoesHeroPlayTest::RunTest(const FString& Parameters)
{
	ADD_LATENT_AUTOMATION_COMMAND(FEditorLoadMap(TEXT("/Game/Echoes/Levels/L_TestGym")));
	ADD_LATENT_AUTOMATION_COMMAND(FStartPIECommand(false));
	ADD_LATENT_AUTOMATION_COMMAND(FPlayHero(this));
	ADD_LATENT_AUTOMATION_COMMAND(FEndPlayMapCommand());
	return true;
}

#endif
