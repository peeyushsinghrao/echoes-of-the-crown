using UnrealBuildTool;

public class EchoesOfTheCrown : ModuleRules
{
	public EchoesOfTheCrown(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
		PrivateDependencyModuleNames.AddRange(new string[] { "EngineSettings" });

		if (Target.bBuildEditor)
		{
			// Used only by the automation tests.
			PrivateDependencyModuleNames.Add("UnrealEd");
		}
	}
}
