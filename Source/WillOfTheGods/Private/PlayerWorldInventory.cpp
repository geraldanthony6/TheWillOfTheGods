// Fill out your copyright notice in the Description page of Project Settings.


#include "PlayerWorldInventory.h"

// Sets default values for this component's properties
UPlayerWorldInventory::UPlayerWorldInventory()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = true;

	// ...
}


void UPlayerWorldInventory::UpdatePlayerWorldInventoryData(EResourceType ResourceType, float AmountToAdd)
{
	switch (ResourceType)
	{
		case EResourceType::GOLD:
			PlayerWorldInventoryData.CurrentGoldAmount += AmountToAdd;
		break;
		case EResourceType::FOOD:
			PlayerWorldInventoryData.CurrentFoodAmount += AmountToAdd;
		break;
		case EResourceType::STONE:
			PlayerWorldInventoryData.CurrentStoneAmount += AmountToAdd;
		break;
		case EResourceType::WOOD:
			PlayerWorldInventoryData.CurrentWoodAmount += AmountToAdd;
		break;
	}
}

// Called when the game starts
void UPlayerWorldInventory::BeginPlay()
{
	Super::BeginPlay();

	// ...
	
}


// Called every frame
void UPlayerWorldInventory::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	// ...
}

