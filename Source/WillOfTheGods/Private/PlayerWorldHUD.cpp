// Fill out your copyright notice in the Description page of Project Settings.


#include "PlayerWorldHUD.h"
#include "BaseWorldNode.h"
#include "PlayerWorldInventory.h"
#include "PlayerWorldPawn.h"
#include "Kismet/GameplayStatics.h"

void UPlayerWorldHUD::NativeConstruct()
{
	Super::NativeConstruct();
	
	NodeNameText->SetVisibility(ESlateVisibility::Hidden);
	NodeDescriptionText->SetVisibility(ESlateVisibility::Hidden);
	
	HideAllNodePanels();
	
	FoodButton->OnClicked.AddDynamic(this, &UPlayerWorldHUD::OnFoodClicked);
	StoneButton->OnClicked.AddDynamic(this, &UPlayerWorldHUD::OnStoneClicked);
	WoodButton->OnClicked.AddDynamic(this, &UPlayerWorldHUD::OnWoodClicked);
}

void UPlayerWorldHUD::HideAllNodePanels()
{
	NormalPanel->SetVisibility(ESlateVisibility::Hidden);
	ShopPanel->SetVisibility(ESlateVisibility::Hidden);
	BarracksPanel->SetVisibility(ESlateVisibility::Hidden);
}

void UPlayerWorldHUD::OnFoodClicked()
{
	if (APlayerWorldPawn* PlayerWorldPawn = Cast<APlayerWorldPawn>(UGameplayStatics::GetActorOfClass(GetWorld(), APlayerWorldPawn::StaticClass())))
	{
		UPlayerWorldInventory* Inventory = PlayerWorldPawn->GetPlayerWorldInventory();
		Inventory->UpdatePlayerWorldInventoryData(EResourceType::FOOD, 10.0f);
		Inventory->UpdatePlayerWorldInventoryData(EResourceType::GOLD, -10.0f);
		UpdatePlayerInventoryUI(Inventory);
	}
}

void UPlayerWorldHUD::OnStoneClicked()
{
	if (APlayerWorldPawn* PlayerWorldPawn = Cast<APlayerWorldPawn>(UGameplayStatics::GetActorOfClass(GetWorld(), APlayerWorldPawn::StaticClass())))
	{
		UPlayerWorldInventory* Inventory = PlayerWorldPawn->GetPlayerWorldInventory();
		Inventory->UpdatePlayerWorldInventoryData(EResourceType::STONE, 10.0f);
		Inventory->UpdatePlayerWorldInventoryData(EResourceType::GOLD, -10.0f);
		UpdatePlayerInventoryUI(Inventory);
	}
}

void UPlayerWorldHUD::OnWoodClicked()
{
	if (APlayerWorldPawn* PlayerWorldPawn = Cast<APlayerWorldPawn>(UGameplayStatics::GetActorOfClass(GetWorld(), APlayerWorldPawn::StaticClass())))
	{
		UPlayerWorldInventory* Inventory = PlayerWorldPawn->GetPlayerWorldInventory();
		Inventory->UpdatePlayerWorldInventoryData(EResourceType::WOOD, 10.0f);
		Inventory->UpdatePlayerWorldInventoryData(EResourceType::GOLD, -10.0f);
		UpdatePlayerInventoryUI(Inventory);
	}
}

void UPlayerWorldHUD::OnArcherButtonClicked()
{
}

void UPlayerWorldHUD::OnSwordsmanButtonClicked()
{
}

void UPlayerWorldHUD::OnBruteButtonClicked()
{
}

void UPlayerWorldHUD::UpdatePlayerInventoryUI(UPlayerWorldInventory* PlayerWorldInventory)
{
	PlayerGoldAmountTextBlock->SetText(FText::AsNumber(PlayerWorldInventory->GetPlayerWorldInventoryData().CurrentGoldAmount));
	PlayerFoodTextBlock->SetText(FText::AsNumber(PlayerWorldInventory->GetPlayerWorldInventoryData().CurrentFoodAmount));
	PlayerStoneTextBlock->SetText(FText::AsNumber(PlayerWorldInventory->GetPlayerWorldInventoryData().CurrentStoneAmount));
	PlayerWoodTextBlock->SetText(FText::AsNumber(PlayerWorldInventory->GetPlayerWorldInventoryData().CurrentWoodAmount));
}

void UPlayerWorldHUD::SetNodeInformation(FText NodeName, FText NodeDescription, ENodeType NodeType)
{
	HideAllNodePanels();
	
	NodeNameText->SetVisibility(ESlateVisibility::Visible);
	NodeDescriptionText->SetVisibility(ESlateVisibility::Visible);
	NodeNameText->SetText(NodeName);
	NodeDescriptionText->SetText(NodeDescription);
	
	switch (NodeType)
	{
		case ENodeType::NORMAL:
			NormalPanel->SetVisibility(ESlateVisibility::Visible);
		break;
		case ENodeType::SHOP:
			ShopPanel->SetVisibility(ESlateVisibility::Visible);
		break;
		case ENodeType::BARRACKS:
			BarracksPanel->SetVisibility(ESlateVisibility::Visible);
		break;
		default:
		break;
	}
}


