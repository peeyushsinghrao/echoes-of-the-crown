using UnrealBuildTool;

public class EchoesOfTheCrown : ModuleRules
{
	public EchoesOfTheCrown(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine" });
		PrivateDependencyModuleNames.AddRange(new string[] { "EngineSettings" });
	}
}
