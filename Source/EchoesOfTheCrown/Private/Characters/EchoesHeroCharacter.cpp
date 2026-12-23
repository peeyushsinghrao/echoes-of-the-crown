#include "Characters/EchoesHeroCharacter.h"

#include "Camera/CameraComponent.h"
#include "Components/CapsuleComponent.h"
#include "EchoesOfTheCrown.h"
#include "Engine/LocalPlayer.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "GameFramework/PlayerController.h"
#include "GameFramework/SpringArmComponent.h"
#include "InputActionValue.h"

AEchoesHeroCharacter::AEchoesHeroCharacter()
{
	GetCapsuleComponent()->InitCapsuleSize(42.f, 96.f);

	// The controller turns the camera. The body turns towards its movement.
	bUseControllerRotationYaw = false;
	UCharacterMovementComponent* Movement = GetCharacterMovement();
	Movement->bOrientRotationToMovement = true;
	Movement->RotationRate = FRotator(0.f, 540.f, 0.f);
	Movement->MinAnalogWalkSpeed = 20.f;
	Movement->BrakingDecelerationWalking = 2000.f;

	CameraBoom = CreateDefaultSubobject<USpringArmComponent>(TEXT("CameraBoom"));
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
	Input->BindAction(LookAction, ETriggerEvent::Triggered, this, &AEchoesHeroCharacter::Look);
	Input->BindAction(LookRateAction, ETriggerEvent::Triggered, this, &AEchoesHeroCharacter::LookRate);
	Input->BindAction(WalkAction, ETriggerEvent::Started, this, &AEchoesHeroCharacter::StartWalking);
	Input->BindAction(WalkAction, ETriggerEvent::Completed, this, &AEchoesHeroCharacter::StopWalking);
	Input->BindAction(WalkAction, ETriggerEvent::Canceled, this, &AEchoesHeroCharacter::StopWalking);
}

void AEchoesHeroCharacter::Move(const FInputActionValue& Value)
{
	// Diagonal keys give a length of 1.41. Without the clamp, walking diagonally would be faster.
	FVector2D Axis = Value.Get<FVector2D>().GetSafeNormal() * FMath::Min(Value.Get<FVector2D>().Size(), 1.0);
	if (bWalkHeld)
	{
		// Scaling the input, not MaxWalkSpeed, keeps walking inside the movement prediction used in co-op.
		Axis *= WalkSpeed / RunSpeed;
	}
	const FRotationMatrix Yaw(FRotator(0.0, GetControlRotation().Yaw, 0.0));
	AddMovementInput(Yaw.GetUnitAxis(EAxis::X), Axis.Y);
	AddMovementInput(Yaw.GetUnitAxis(EAxis::Y), Axis.X);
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
