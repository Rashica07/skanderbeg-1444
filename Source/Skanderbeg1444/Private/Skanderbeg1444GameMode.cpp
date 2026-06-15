// Copyright Epic Games, Inc. All Rights Reserved.

#include "Skanderbeg1444GameMode.h"

ASkanderbeg1444GameMode::ASkanderbeg1444GameMode()
{
	// Set this game mode's default pawn class to our character blueprint
	// (assigned in project settings or via Blueprint)
}

void ASkanderbeg1444GameMode::BeginPlay()
{
	Super::BeginPlay();
	
	// Initialize game state, objectives, and difficulty scaling
	UE_LOG(LogTemp, Warning, TEXT("Skanderbeg: 1444 - Game Mode Initialized"));
}