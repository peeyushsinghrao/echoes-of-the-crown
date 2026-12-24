#pragma once

#include "CoreMinimal.h"
#include "InputCoreTypes.h"
#include "Subsystems/WorldSubsystem.h"
#include "EchoesAutoplaySubsystem.generated.h"

class AEchoesHeroCharacter;
class APlayerController;

/**
 * Plays a fixed route through L_TestGym with real key presses and records every frame, so movement and camera
 * glitches can be found from numbers instead of by eye. Started with -EchoesAutoplay. It never runs in Shipping builds.
 *
 * Writes Saved/Autoplay/frames.csv (one row per rendered frame) and pictures, then quits the game.
 * Tools/Analysis/analyse_autoplay.py turns the CSV into a glitch report.
 */
UCLASS()
class UEchoesAutoplaySubsystem : public UWorldSubsystem
{
	GENERATED_BODY()

public:
	virtual bool ShouldCreateSubsystem(UObject* Outer) const override;
	virtual void OnWorldBeginPlay(UWorld& InWorld) override;
	virtual void Deinitialize() override;

private:
	struct FSegment
	{
		FString Name;
		double Seconds = 0.0;
		TFunction<void()> Begin;
		TFunction<void(double)> Tick;
		double PictureAt = -1.0;
	};

	void AfterWorldTick(UWorld* World, ELevelTick TickType, float DeltaSeconds);
	void BuildRoute();
	void Add(const FString& Name, double Seconds, TFunction<void()> Begin, TFunction<void(double)> Tick = [](double) {}, double PictureAt = -1.0);
	void Hold(const FKey& Key);
	void Release(const FKey& Key);
	void ReleaseAll();
	void Place(const FVector& Location, double Yaw);
	void TurnView(double DegreesPerSecond);
	void Record(float DeltaSeconds, bool bPicture);
	void Finish();

	FDelegateHandle TickHandle;
	TArray<FSegment> Segments;
	TArray<FKey> Held;
	TArray<FString> Rows;
	TWeakObjectPtr<APlayerController> Player;
	TWeakObjectPtr<AEchoesHeroCharacter> Hero;
	FString OutputDir;
	int32 Index = INDEX_NONE;
	int32 Frame = 0;
	double SegmentTime = 0.0;
	double StartReal = 0.0;
	double LastReal = 0.0;
	double WaitTime = 0.0;
	bool bPictureTaken = false;
	bool bFinished = false;
};
