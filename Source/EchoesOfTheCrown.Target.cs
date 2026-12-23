using UnrealBuildTool;

public class EchoesOfTheCrownTarget : TargetRules
{
	public EchoesOfTheCrownTarget(TargetInfo Target) : base(Target)
	{
		Type = TargetType.Game;
		DefaultBuildSettings = BuildSettingsVersion.V5;
		IncludeOrderVersion = EngineIncludeOrderVersion.Unreal5_4;
		ExtraModuleNames.Add("EchoesOfTheCrown");
	}
}
