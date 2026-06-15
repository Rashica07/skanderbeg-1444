// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "Skanderbeg1444GameMode.generated.h"

/**
 * Game Mode for Skanderbeg: 1444
 * Handles core game state, objective tracking, and difficulty scaling
 */
UCLASS()
class SKANDERBEG1444_API ASkanderbeg1444GameMode : public AGameModeBase
{
	GENERATED_BODY()

Public:
	ASkanderbeg1444GameMode();

	virtual void BeginPlay() override;

Private:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Difficulty", meta = (AllowPrivateAccess = "true"))
	int32 DifficultyLevel = 1;
};