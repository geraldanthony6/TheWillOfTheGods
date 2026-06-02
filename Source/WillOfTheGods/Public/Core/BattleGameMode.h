// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/TurnManagerComponent.h"
#include "GameFramework/GameModeBase.h"
#include "BattleGameMode.generated.h"

/**
 * 
 */
UCLASS()
class WILLOFTHEGODS_API ABattleGameMode : public AGameModeBase
{
	GENERATED_BODY()
	
public:
	ABattleGameMode();
	
	UFUNCTION()
	UTurnManagerComponent* GetTurnManager(){return TurnManagerComponent;}
	
protected:
	UPROPERTY(EditAnywhere)
	TObjectPtr<UTurnManagerComponent> TurnManagerComponent;
	
	
	
};
