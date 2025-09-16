// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class TestTask : ModuleRules
{
	public TestTask(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"TestTask",
			"TestTask/Variant_Platforming",
			"TestTask/Variant_Platforming/Animation",
			"TestTask/Variant_Combat",
			"TestTask/Variant_Combat/AI",
			"TestTask/Variant_Combat/Animation",
			"TestTask/Variant_Combat/Gameplay",
			"TestTask/Variant_Combat/Interfaces",
			"TestTask/Variant_Combat/UI",
			"TestTask/Variant_SideScrolling",
			"TestTask/Variant_SideScrolling/AI",
			"TestTask/Variant_SideScrolling/Gameplay",
			"TestTask/Variant_SideScrolling/Interfaces",
			"TestTask/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
