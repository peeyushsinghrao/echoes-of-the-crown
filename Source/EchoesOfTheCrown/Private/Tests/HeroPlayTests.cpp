#include "Misc/AutomationTest.h"

#if WITH_DEV_AUTOMATION_TESTS && WITH_EDITOR

#include "Animation/AnimInstance.h"
#include "Camera/CameraComponent.h"
#include "Characters/EchoesHeroCharacter.h"
#include "Components/SkeletalMeshComponent.h"
#include "Editor.h"
#include "Editor/EditorPerformanceSettings.h"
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
			Hero->GetCharacterMovement()->StopMovementImmediately();
			Hero->SetActorLocation(Location, false, nullptr, ETeleportType::TeleportPhysics);
			Player->SetControlRotation(FRotator::ZeroRotator);
		}

		void Add(double Seconds, TFunction<void()> Begin, TFunction<void()> End, TFunction<void()> Tick = [] {})
		{
			Steps.Add({ Seconds, MoveTemp(Begin), MoveTemp(Tick), MoveTemp(End) });
		}

		void AddSteps()
		{
			// Without graphics nothing is visible, and invisible meshes do not update their bones.
			Add(1.0, [this] { Hero->GetMesh()->VisibilityBasedAnimTickOption = EVisibilityBasedAnimTickOption::AlwaysTickPoseAndRefreshBones; }, [this]
			{
				Picture(TEXT("1_standing.png"));
				Test->TestTrue(TEXT("stands on the floor"), Hero->GetCharacterMovement()->IsMovingOnGround());
				Test->TestNotNull(TEXT("has a body"), Hero->GetMesh()->GetSkeletalMeshAsset());
				Test->TestNotNull(TEXT("has animation"), Hero->GetMesh()->GetAnimInstance());
				Near(TEXT("camera distance in the open"), CameraDistance(), Hero->GetCameraBoom()->TargetArmLength, 2.0);
			});
			Add(1.2, [this] { Hold(EKeys::W); FootLow = MAX_dbl; FootHigh = -MAX_dbl; }, [this]
			{
				Picture(TEXT("2_running.png"));
				Near(TEXT("run speed"), Speed(), Hero->GetRunSpeed(), 5.0);
				Heading(TEXT("W"), CameraAxis(EAxis::X));
				Test->TestTrue(FString::Printf(TEXT("feet move while running (%.1f cm)"), FootHigh - FootLow), FootHigh - FootLow > 10.0);
			}, [this]
			{
				const double Foot = Hero->GetMesh()->GetSocketTransform(TEXT("foot_l"), RTS_Component).GetLocation().Z;
				FootLow = FMath::Min(FootLow, Foot);
				FootHigh = FMath::Max(FootHigh, Foot);
			});
			Add(0.6, [] {}, [this] { Near(TEXT("speed after letting go"), Speed(), 0.0, 1.0); });
			Add(1.2, [this] { Hold(EKeys::LeftControl); Hold(EKeys::S); }, [this]
			{
				Near(TEXT("walk speed"), Speed(), Hero->GetWalkSpeed(), 5.0);
				Heading(TEXT("S"), -CameraAxis(EAxis::X));
			});
			Add(1.0, [this] { Hold(EKeys::LeftControl); Hold(EKeys::W); Hold(EKeys::D); }, [this]
			{
				Picture(TEXT("3_walking_diagonally.png"));
				Near(TEXT("diagonal walk speed"), Speed(), Hero->GetWalkSpeed(), 5.0);
				Heading(TEXT("W and D"), (CameraAxis(EAxis::X) + CameraAxis(EAxis::Y)).GetSafeNormal());
			});
			Add(1.0, [this] { Hold(EKeys::A); }, [this]
			{
				Near(TEXT("run speed after releasing the walk key"), Speed(), Hero->GetRunSpeed(), 5.0);
				Heading(TEXT("A"), -CameraAxis(EAxis::Y));
			});
			// 0.6 on the stick is half way between the 0.2 dead zone and full tilt.
			Add(1.0, [] {}, [this]
			{
				Near(TEXT("half stick speed"), Speed(), Hero->GetRunSpeed() * 0.5, 10.0);
				Heading(TEXT("stick up"), CameraAxis(EAxis::X));
			}, [this] { Axis(EKeys::Gamepad_LeftY, 0.6, true); });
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
			Add(1.0, [this] { Place(FVector(0.0, 0.0, 98.0)); }, [this]
			{
				Near(TEXT("camera distance after leaving the wall"), CameraDistance(), Hero->GetCameraBoom()->TargetArmLength, 2.0);
			});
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
