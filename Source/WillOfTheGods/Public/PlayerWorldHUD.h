// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Components/Button.h"
#include "Components/CanvasPanel.h"
#include "Components/TextBlock.h"
#include "PlayerWorldHUD.generated.h"

class APlayerWorldPawn;
class UPlayerWorldInventory;
class ABaseWorldNode;

/**
 * 
 */
UCLASS()
class WILLOFTHEGODS_API UPlayerWorldHUD : public UUserWidget
{
	GENERATED_BODY()
	
public:
	UFUNCTION()
	void UpdatePlayerInventoryUI(UPlayerWorldInventory* PlayerWorldInventory);
	
	UFUNCTION()
	void SetNodeInformation(FText NodeName, FText NodeDescription, ENodeType NodeType);
	
protected:
	// Variables
	UPROPERTY()
	TSubclassOf<APlayerWorldPawn> PlayerWorldPawnClass;
	
	UPROPERTY(meta = (BindWidgetOptional))
	TObjectPtr<UCanvasPanel> PlayerInventoryPanel;
	
	UPROPERTY(meta = (BindWidgetOptional))
	TObjectPtr<UTextBlock> PlayerGoldAmountTextBlock;
	
	UPROPERTY(meta = (BindWidgetOptional))
	TObjectPtr<UTextBlock> PlayerFoodTextBlock;
	
	UPROPERTY(meta = (BindWidgetOptional))
	TObjectPtr<UTextBlock> PlayerStoneTextBlock;
	
	UPROPERTY(meta = (BindWidgetOptional))
	TObjectPtr<UTextBlock> PlayerWoodTextBlock;
	
	UPROPERTY(meta = (BindWidgetOptional))
	TObjectPtr<UTextBlock> NodeNameText;
	
	UPROPERTY(meta = (BindWidgetOptional))
	TObjectPtr<UTextBlock> NodeDescriptionText;
	
	UPROPERTY(meta = (BindWidgetOptional))
	TObjectPtr<UCanvasPanel> NormalPanel;
	
	UPROPERTY(meta = (BindWidgetOptional))
	TObjectPtr<UCanvasPanel> ShopPanel;
	
	UPROPERTY(meta = (BindWidgetOptional))
	TObjectPtr<UButton> FoodButton;
	
	UPROPERTY(meta = (BindWidgetOptional))
	TObjectPtr<UButton> StoneButton;
	
	UPROPERTY(meta = (BindWidgetOptional))
	TObjectPtr<UButton> WoodButton;
	
	UPROPERTY(meta = (BindWidgetOptional))
	TObjectPtr<UCanvasPanel> BarracksPanel;
	
	UPROPERTY(meta = (BindWidgetOptional))
	TObjectPtr<UButton> ArcherButton;
	
	UPROPERTY(meta = (BindWidgetOptional))
	TObjectPtr<UButton> SwordsmanButton;
	
	UPROPERTY(meta = (BindWidgetOptional))
	TObjectPtr<UButton> BruteButton;
	
	// Functions
	virtual void NativeConstruct() override;
	
	UFUNCTION()
	void HideAllNodePanels();
	
	UFUNCTION()
	void OnFoodClicked();
	
	UFUNCTION()
	void OnStoneClicked();
	
	UFUNCTION()
	void OnWoodClicked();
	
	UFUNCTION()
	void OnArcherButtonClicked();
	
	UFUNCTION()
	void OnSwordsmanButtonClicked();
	
	UFUNCTION()
	void OnBruteButtonClicked();
	
	
};
