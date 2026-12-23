#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "EchoesHeroCharacter.generated.h"

class UCameraComponent;
class UInputAction;
class UInputMappingContext;
class USpringArmComponent;
struct FInputActionValue;

/**
 * Shared base for Kunal and Ishi. Mesh, animation and input assets are set in a Blueprint child.
 */
UCLASS(Abstract)
class ECHOESOFTHECROWN_API AEchoesHeroCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	AEchoesHeroCharacter();

	virtual void PawnClientRestart() override;
	virtual void Tick(float DeltaSeconds) override;

	/** Stands still at once, without slowing down first. Call it with every teleport, or the hero finishes his old steps in the new place. */
	void Halt();

	USpringArmComponent* GetCameraBoom() const { return CameraBoom; }
	UCameraComponent* GetFollowCamera() const { return FollowCamera; }

	float GetRunSpeed() const { return RunSpeed; }
	float GetWalkSpeed() const { return WalkSpeed; }

protected:
	virtual void PostInitializeComponents() override;
	virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;

private:
	void Move(const FInputActionValue& Value);
	void StopMoving();
	void Look(const FInputActionValue& Value);
	void LookRate(const FInputActionValue& Value);
	void TurnCamera(const FVector2D& Degrees);
	void StartRunning() { bRunHeld = true; }
	void StopRunning() { bRunHeld = false; }
	void ToggleRunning() { bRunLatched = !bRunLatched; }

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera", meta = (AllowPrivateAccess = "true"))
	TObjectPtr<USpringArmComponent> CameraBoom;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera", meta = (AllowPrivateAccess = "true"))
	TObjectPtr<UCameraComponent> FollowCamera;

	/** Lowest and highest camera pitch in degrees. */
	UPROPERTY(EditDefaultsOnly, Category = "Camera")
	FVector2D PitchLimits = FVector2D(-65.0, 45.0);

	/** Both speeds match the steps in the animations (531.8 and 240.0 cm/s), so the feet do not slide. */
	UPROPERTY(EditDefaultsOnly, Category = "Movement", meta = (ClampMin = "1", Units = "CentimetersPerSecond"))
	float RunSpeed = 530.f;

	UPROPERTY(EditDefaultsOnly, Category = "Movement", meta = (ClampMin = "1", Units = "CentimetersPerSecond"))
	float WalkSpeed = 240.f;

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	TObjectPtr<UInputMappingContext> DefaultMappingContext;

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	TObjectPtr<UInputAction> MoveAction;

	/** Mouse. The value is a distance, so it is used as it is. */
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	TObjectPtr<UInputAction> LookAction;

	/** Gamepad stick. The value is a speed, so it is multiplied by the frame time. */
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	TObjectPtr<UInputAction> LookRateAction;

	/** Hold to run. Without it the hero walks. */
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	TObjectPtr<UInputAction> RunAction;

	/** Press once to run until the hero stops. Holding a stick button down is tiring. */
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	TObjectPtr<UInputAction> RunToggleAction;

	/** How quickly walking turns into running and back. Higher is quicker. */
	UPROPERTY(EditDefaultsOnly, Category = "Movement", meta = (ClampMin = "0.1"))
	float RunBlendRate = 6.f;

	/** Seconds to come to rest from a full run. Walking stops sooner. */
	UPROPERTY(EditDefaultsOnly, Category = "Movement", meta = (ClampMin = "0.05"))
	float RunStopTime = 0.35f;

	/** Fastest change of walking direction, in degrees per second. Turning back is a tight arc, not a sudden flip. */
	UPROPERTY(EditDefaultsOnly, Category = "Movement", meta = (ClampMin = "1"))
	float TurnRate = 720.f;

	/** Degrees per unit of mouse movement. */
	UPROPERTY(EditDefaultsOnly, Category = "Input", meta = (ClampMin = "0"))
	float MouseLookScale = 2.5f;

	/** Camera speed in degrees per second at full stick, sideways and up. */
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	FVector2D StickLookSpeed = FVector2D(180.0, 120.0);

	bool bRunHeld = false;
	bool bRunLatched = false;
	/** 0 is walking, 1 is running. Eased, so the hero speeds up and slows down instead of jumping between speeds. */
	float RunBlend = 0.f;
	/** The stick or keys this frame: x is right, y is forward, length up to 1. */
	FVector2D MoveInput = FVector2D::ZeroVector;
	/** Share of the run speed, and world direction, that the hero is really moving with. Both follow the input smoothly. */
	float Pace = 0.f;
	double HeadingYaw = 0.0;
};
