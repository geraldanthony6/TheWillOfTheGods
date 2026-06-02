// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Components/Button.h"
#include "PlayerBattleHUD.generated.h"

/**
 * 
 */
UCLASS()
class WILLOFTHEGODS_API UPlayerBattleHUD : public UUserWidget
{
	GENERATED_BODY()
	
protected:
	UPROPERTY(meta = (BindWidgetOptional))
	TObjectPtr<UButton> EndTurnButton;
	
	virtual void NativeConstruct() override;
	
	UFUNCTION()
	void OnEndTurnButtonClicked();
	
};
