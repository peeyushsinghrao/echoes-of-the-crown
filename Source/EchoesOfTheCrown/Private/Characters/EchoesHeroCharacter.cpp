#include "Characters/EchoesHeroCharacter.h"

#include "Camera/CameraComponent.h"
#include "Camera/EchoesCameraArm.h"
#include "Components/CapsuleComponent.h"
#include "EchoesOfTheCrown.h"
#include "Engine/LocalPlayer.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "GameFramework/PlayerController.h"
#include "InputActionValue.h"

AEchoesHeroCharacter::AEchoesHeroCharacter()
{
	PrimaryActorTick.bCanEverTick = true;
	GetCapsuleComponent()->InitCapsuleSize(42.f, 96.f);

	// The controller turns the camera. The body turns towards its movement.
	bUseControllerRotationYaw = false;
	UCharacterMovementComponent* Movement = GetCharacterMovement();
	Movement->bOrientRotationToMovement = true;
	Movement->RotationRate = FRotator(0.f, 900.f, 0.f); // faster than TurnRate, so the body always faces its path
	Movement->MinAnalogWalkSpeed = 20.f;
	Movement->BrakingDecelerationWalking = 2000.f;

	CameraBoom = CreateDefaultSubobject<UEchoesCameraArm>(TEXT("CameraBoom"));
	CameraBoom->SetupAttachment(RootComponent);
	CameraBoom->SetRelativeLocation(FVector(0.f, 0.f, 55.f));
	CameraBoom->TargetArmLength = 380.f;
	CameraBoom->ProbeSize = 14.f;
	CameraBoom->bUsePawnControlRotation = true;
	CameraBoom->bEnableCameraLag = true;
	CameraBoom->CameraLagSpeed = 12.f;
	CameraBoom->CameraLagMaxDistance = 60.f;

	FollowCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("FollowCamera"));
	FollowCamera->SetupAttachment(CameraBoom, USpringArmComponent::SocketName);
}

void AEchoesHeroCharacter::PostInitializeComponents()
{
	Super::PostInitializeComponents();
	GetCharacterMovement()->MaxWalkSpeed = RunSpeed;
}

void AEchoesHeroCharacter::PawnClientRestart()
{
	Super::PawnClientRestart();

	APlayerController* PlayerController = Cast<APlayerController>(GetController());
	if (!PlayerController)
	{
		return;
	}
	if (UEnhancedInputLocalPlayerSubsystem* Input = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(PlayerController->GetLocalPlayer()))
	{
		if (DefaultMappingContext)
		{
			Input->AddMappingContext(DefaultMappingContext, 0);
		}
		else
		{
			UE_LOG(LogEchoes, Error, TEXT("%s has no input mapping context, so it cannot be controlled"), *GetNameSafe(this));
		}
	}
}

void AEchoesHeroCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

	UEnhancedInputComponent* Input = CastChecked<UEnhancedInputComponent>(PlayerInputComponent);
	Input->BindAction(MoveAction, ETriggerEvent::Triggered, this, &AEchoesHeroCharacter::Move);
	Input->BindAction(MoveAction, ETriggerEvent::Completed, this, &AEchoesHeroCharacter::StopMoving);
	Input->BindAction(LookAction, ETriggerEvent::Triggered, this, &AEchoesHeroCharacter::Look);
	Input->BindAction(LookRateAction, ETriggerEvent::Triggered, this, &AEchoesHeroCharacter::LookRate);
	Input->BindAction(RunAction, ETriggerEvent::Started, this, &AEchoesHeroCharacter::StartRunning);
	Input->BindAction(RunAction, ETriggerEvent::Completed, this, &AEchoesHeroCharacter::StopRunning);
	Input->BindAction(RunAction, ETriggerEvent::Canceled, this, &AEchoesHeroCharacter::StopRunning);
	Input->BindAction(RunToggleAction, ETriggerEvent::Started, this, &AEchoesHeroCharacter::ToggleRunning);
}

void AEchoesHeroCharacter::Move(const FInputActionValue& Value)
{
	// Diagonal keys give a length of 1.41. Without the clamp, walking diagonally would be faster.
	MoveInput = Value.Get<FVector2D>().GetSafeNormal() * FMath::Min(Value.Get<FVector2D>().Size(), 1.0);
}

void AEchoesHeroCharacter::Tick(float DeltaSeconds)
{
	Super::Tick(DeltaSeconds);

	const bool bWantsToMove = !MoveInput.IsNearlyZero();
	if (!Controller || (!bWantsToMove && Pace <= 0.f))
	{
		return;
	}
	if (bWantsToMove)
	{
		const float Target = (bRunHeld || bRunLatched) ? 1.f : 0.f;
		RunBlend = FMath::Lerp(RunBlend, Target, 1.f - FMath::Exp(-RunBlendRate * DeltaSeconds));
		if (Pace <= 0.f)
		{
			// From standing, set off the way the body faces and curve round from there.
			HeadingYaw = GetActorRotation().Yaw;
		}
		const double WantedYaw = GetControlRotation().Yaw + FMath::RadiansToDegrees(FMath::Atan2(MoveInput.X, MoveInput.Y));
		// NormalizeAxis, because the camera yaw can be many full turns from the heading.
		const double Turn = FRotator::NormalizeAxis(WantedYaw - HeadingYaw) * (1.0 - FMath::Exp(-16.0 * DeltaSeconds));
		HeadingYaw += FMath::Clamp(Turn, -TurnRate * DeltaSeconds, TurnRate * DeltaSeconds);
	}

	// Slowing down is spread over a moment. Dropping to zero at once froze the hero mid-step.
	const float WantedPace = MoveInput.Size() * FMath::Lerp(WalkSpeed / RunSpeed, 1.f, RunBlend);
	Pace = FMath::Max(WantedPace, Pace - DeltaSeconds / RunStopTime);
	// Scaling the input, not MaxWalkSpeed, keeps walking inside the movement prediction used in co-op.
	AddMovementInput(FRotator(0.0, HeadingYaw, 0.0).Vector(), Pace);
}

void AEchoesHeroCharacter::Halt()
{
	StopMoving();
	Pace = 0.f;
	GetCharacterMovement()->StopMovementImmediately();
}

void AEchoesHeroCharacter::StopMoving()
{
	MoveInput = FVector2D::ZeroVector;
	// Every new start begins at walking pace, and a toggled run ends when the hero stops.
	RunBlend = 0.f;
	bRunLatched = false;
}

void AEchoesHeroCharacter::Look(const FInputActionValue& Value)
{
	TurnCamera(Value.Get<FVector2D>() * MouseLookScale);
}

void AEchoesHeroCharacter::LookRate(const FInputActionValue& Value)
{
	TurnCamera(Value.Get<FVector2D>() * StickLookSpeed * GetWorld()->GetDeltaSeconds());
}

void AEchoesHeroCharacter::TurnCamera(const FVector2D& Degrees)
{
	// Not AddControllerYawInput: that applies hidden legacy scales and turns pitch upside down.
	AController* MyController = GetController();
	if (MyController && !MyController->IsLookInputIgnored())
	{
		FRotator Rotation = MyController->GetControlRotation();
		Rotation.Yaw += Degrees.X;
		Rotation.Pitch = FMath::Clamp(FRotator::NormalizeAxis(Rotation.Pitch) + Degrees.Y, PitchLimits.X, PitchLimits.Y);
		MyController->SetControlRotation(Rotation);
	}
}
