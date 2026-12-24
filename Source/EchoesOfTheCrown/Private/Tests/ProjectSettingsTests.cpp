#include "GameMapsSettings.h"
#include "Misc/AutomationTest.h"
#include "Misc/PackageName.h"

#if WITH_DEV_AUTOMATION_TESTS

// A missing start map still cooks and packages, then shows a black screen.
IMPLEMENT_SIMPLE_AUTOMATION_TEST(FEchoesDefaultMapTest, "Echoes.Project.DefaultMapExists",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FEchoesDefaultMapTest::RunTest(const FString& Parameters)
{
	const FString Map = FPackageName::ObjectPathToPackageName(UGameMapsSettings::GetGameDefaultMap());
	TestTrue(TEXT("the start map is one of our own maps"), Map.StartsWith(TEXT("/Game/")));
	TestTrue(FString::Printf(TEXT("%s exists"), *Map), FPackageName::DoesPackageExist(Map));
	return true;
}

#endif
