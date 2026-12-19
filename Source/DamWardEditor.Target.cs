using UnrealBuildTool;
using System.Collections.Generic;

public class DamWardEditorTarget : TargetRules
{
	public DamWardEditorTarget(TargetInfo Target) : base(Target)
	{
		Type = TargetType.Editor;
		DefaultBuildSettings = BuildSettingsVersion.V7;
		IncludeOrderVersion = EngineIncludeOrderVersion.Unreal5_8;
		ExtraModuleNames.Add("DamWard");
	}
}
