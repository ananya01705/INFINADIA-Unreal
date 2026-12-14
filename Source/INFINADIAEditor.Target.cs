using UnrealBuildTool;
using System.Collections.Generic;

public class INFINADIAEditorTarget : TargetRules
{
    public INFINADIAEditorTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Editor;
        DefaultBuildSettings = BuildSettingsVersion.V5;
        IncludeOrderVersion = EngineIncludeOrderVersion.Unreal5_5;
        ExtraModuleNames.Add("INFINADIA");
    }
}
