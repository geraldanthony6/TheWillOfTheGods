// Fill out your copyright notice in the Description page of Project Settings.


#include "Core/BattleGameMode.h"

ABattleGameMode::ABattleGameMode()
{
	TurnManagerComponent = CreateDefaultSubobject<UTurnManagerComponent>(TEXT("TurnManagerComponent"));
}
