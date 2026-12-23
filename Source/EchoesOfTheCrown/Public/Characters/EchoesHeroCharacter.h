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

	USpringArmComponent* GetCameraBoom() const { return CameraBoom; }
	UCameraComponent* GetFollowCamera() const { return FollowCamera; }

	float GetRunSpeed() const { return RunSpeed; }
	float GetWalkSpeed() const { return WalkSpeed; }

protected:
	virtual void PostInitializeComponents() override;
	virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;

private:
	void Move(const FInputActionValue& Value);
	void Look(const FInputActionValue& Value);
	void LookRate(const FInputActionValue& Value);
	void TurnCamera(const FVector2D& Degrees);
	void StartWalking() { bWalkHeld = true; }
	void StopWalking() { bWalkHeld = false; }

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera", meta = (AllowPrivateAccess = "true"))
	TObjectPtr<USpringArmComponent> CameraBoom;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera", meta = (AllowPrivateAccess = "true"))
	TObjectPtr<UCameraComponent> FollowCamera;

	/** Lowest and highest camera pitch in degrees. */
	UPROPERTY(EditDefaultsOnly, Category = "Camera")
	FVector2D PitchLimits = FVector2D(-65.0, 45.0);

	UPROPERTY(EditDefaultsOnly, Category = "Movement", meta = (ClampMin = "1", Units = "CentimetersPerSecond"))
	float RunSpeed = 500.f;

	UPROPERTY(EditDefaultsOnly, Category = "Movement", meta = (ClampMin = "1", Units = "CentimetersPerSecond"))
	float WalkSpeed = 230.f;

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

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	TObjectPtr<UInputAction> WalkAction;

	/** Degrees per unit of mouse movement. */
	UPROPERTY(EditDefaultsOnly, Category = "Input", meta = (ClampMin = "0"))
	float MouseLookScale = 2.5f;

	/** Camera speed in degrees per second at full stick, sideways and up. */
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	FVector2D StickLookSpeed = FVector2D(180.0, 120.0);

	bool bWalkHeld = false;
};
