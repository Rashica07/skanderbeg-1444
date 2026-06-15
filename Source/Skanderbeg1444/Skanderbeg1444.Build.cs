// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Skanderbeg1444 : ModuleRules
{
	public Skanderbeg1444(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencies.AddRange(new string[] { 
			"Core", 
			"CoreUObject", 
			"Engine", 
			"InputCore",
			"EnhancedInput"
		});

		PrivateDependencies.AddRange(new string[] { });

		// Uncomment if you are using Slate UI
		// PrivateDependencies.AddRange(new string[] { "Slate", "SlateCore" });
		
		// Uncomment if you are using online features
		// PrivateDependencies.AddRange(new string[] { "OnlineSubsystem", "OnlineSubsystemNull" });

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}