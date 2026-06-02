// Fill out your copyright notice in the Description page of Project Settings.


#include "UI/PlayerBattleHUD.h"

#include "Core/BattleGameMode.h"

void UPlayerBattleHUD::NativeConstruct()
{
	Super::NativeConstruct();
	
	EndTurnButton->OnClicked.AddDynamic(this, &UPlayerBattleHUD::OnEndTurnButtonClicked);
}

void UPlayerBattleHUD::OnEndTurnButtonClicked()
{
	if (ABattleGameMode* GameMode = Cast<ABattleGameMode>(GetWorld()->GetAuthGameMode()))
	{
		GameMode->GetTurnManager()->UpdateCurrentTimeSection(GameMode->GetTurnManager()->GetCurrentTimeSection() + 1);
	}
}
