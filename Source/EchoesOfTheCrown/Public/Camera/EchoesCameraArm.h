#pragma once

#include "CoreMinimal.h"
#include "GameFramework/SpringArmComponent.h"
#include "EchoesCameraArm.generated.h"

/**
 * Camera arm that sees obstacles coming. The engine's arm waits until something is in the way and then jumps past
 * it in one frame, which threw the camera 130 cm forward in a doorway. This one looks a moment ahead along the
 * hero's path and the camera's turn, and starts to move in early. The engine's check still has the last word, so
 * the camera never ends up inside a wall.
 */
UCLASS(ClassGroup = Camera, meta = (BlueprintSpawnableComponent))
class ECHOESOFTHECROWN_API UEchoesCameraArm : public USpringArmComponent
{
	GENERATED_BODY()

public:
	UEchoesCameraArm();

protected:
	virtual void UpdateDesiredArmLocation(bool bDoTrace, bool bDoLocationLag, bool bDoRotationLag, float DeltaTime) override;

private:
	/** Free length of the arm from this place in this direction. */
	double FreeLength(const FVector& Origin, const FRotator& Rotation) const;

	/** How far ahead to look, in seconds. */
	UPROPERTY(EditDefaultsOnly, Category = "Camera", meta = (ClampMin = "0"))
	float LookAheadTime = 0.5f;

	/** Speed the camera may use to get out of the way of something ahead. */
	UPROPERTY(EditDefaultsOnly, Category = "Camera", meta = (ClampMin = "1", Units = "CentimetersPerSecond"))
	float MoveInSpeed = 550.f;

	/** Seconds of smoothing while the arm shortens and while it grows again. Lower is quicker. */
	UPROPERTY(EditDefaultsOnly, Category = "Camera", meta = (ClampMin = "0.01"))
	float MoveInTime = 0.08f;

	UPROPERTY(EditDefaultsOnly, Category = "Camera", meta = (ClampMin = "0.01"))
	float MoveOutTime = 0.25f;

	double Length = -1.0;
	double LengthSpeed = 0.0;
	double YawRate = 0.0;
	double LastYaw = 0.0;
};
