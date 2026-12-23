#include "Camera/EchoesCameraArm.h"

#include "Engine/World.h"

UEchoesCameraArm::UEchoesCameraArm()
{
	// The engine's lag depends on the frame time, so the hero drifts on screen when the frame rate changes.
	// Small steps remove nearly all of that. This is the smallest step the engine accepts.
	bUseCameraLagSubstepping = true;
	CameraLagMaxTimeStep = 1.f / 200.f;
}

double UEchoesCameraArm::FreeLength(const FVector& Origin, const FRotator& Rotation) const
{
	FCollisionQueryParams Query(SCENE_QUERY_STAT(EchoesCameraArm), false, GetOwner());
	FHitResult Hit;
	const bool bHit = GetWorld()->SweepSingleByChannel(Hit, Origin, Origin - Rotation.Vector() * TargetArmLength, FQuat::Identity,
		ProbeChannel, FCollisionShape::MakeSphere(ProbeSize), Query);
	return bHit && !Hit.bStartPenetrating ? Hit.Distance : TargetArmLength;
}

void UEchoesCameraArm::UpdateDesiredArmLocation(bool bDoTrace, bool bDoLocationLag, bool bDoRotationLag, float DeltaTime)
{
	const FRotator Rotation = GetTargetRotation();
	if (!bDoTrace || !GetWorld() || !GetWorld()->IsGameWorld() || DeltaTime <= 0.f)
	{
		LastYaw = Rotation.Yaw;
		Length = TargetArmLength;
		Super::UpdateDesiredArmLocation(bDoTrace, bDoLocationLag, bDoRotationLag, DeltaTime);
		return;
	}

	const FVector Origin = GetComponentLocation() + TargetOffset;
	YawRate = FMath::Lerp(YawRate, FRotator::NormalizeAxis(Rotation.Yaw - LastYaw) / DeltaTime, 1.0 - FMath::Exp(-10.0 * DeltaTime));
	LastYaw = Rotation.Yaw;

	// The hero cannot walk through walls, so neither does the look ahead.
	FVector Path = GetOwner()->GetVelocity() * LookAheadTime;
	FCollisionQueryParams Query(SCENE_QUERY_STAT(EchoesCameraPath), false, GetOwner());
	FHitResult Wall;
	if (!Path.IsNearlyZero() && GetWorld()->SweepSingleByChannel(Wall, Origin, Origin + Path, FQuat::Identity, ProbeChannel, FCollisionShape::MakeSphere(ProbeSize), Query))
	{
		Path *= Wall.bStartPenetrating ? 0.0 : Wall.Time;
	}

	double Wanted = FreeLength(Origin, Rotation);
	constexpr int32 Looks = 16;
	// The spring below trails its goal by about MoveInTime, so start that much sooner, with some to spare.
	const double Trail = 1.5 * MoveInTime;
	for (int32 i = 1; i <= Looks; ++i)
	{
		const double Part = double(i) / Looks;
		const FRotator Later(Rotation.Pitch, Rotation.Yaw + FMath::Clamp(YawRate * LookAheadTime, -45.0, 45.0) * Part, 0.0);
		// Something far ahead in time leaves room to move in slowly.
		Wanted = FMath::Min(Wanted, FreeLength(Origin + Path * Part, Later) + MoveInSpeed * FMath::Max(0.0, LookAheadTime * Part - Trail));
	}
	if (Length < 0.0)
	{
		Length = Wanted;
	}
	// A spring also smooths the speed, so the camera neither sets off nor arrives with a jolt.
	FMath::CriticallyDampedSmoothing(Length, LengthSpeed, Wanted, 0.0, double(DeltaTime), double(Wanted < Length ? MoveInTime : MoveOutTime));
	Length = FMath::Clamp(Length, 0.0, double(TargetArmLength));

	const float FullLength = TargetArmLength;
	TargetArmLength = Length;
	Super::UpdateDesiredArmLocation(bDoTrace, bDoLocationLag, bDoRotationLag, DeltaTime);
	TargetArmLength = FullLength;
	if (bIsCameraFixed)
	{
		// The engine had to shorten the arm further. Grow again from there, not from the longer length.
		LengthSpeed = FMath::Min(LengthSpeed, 0.0);
		Length = FMath::Min(Length, FVector::Dist(PreviousDesiredLoc, GetComponentTransform().TransformPosition(RelativeSocketLocation)));
	}
}
