// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "PlayerWorldInventory.generated.h"

UENUM()
enum class EResourceType : uint8
{
	GOLD,
	FOOD,
	STONE,
	WOOD,
};

USTRUCT(BlueprintType)
struct FPlayerWorldInventoryData
{
	GENERATED_BODY()
	
public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float CurrentGoldAmount;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float MaxGoldAmount;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float CurrentFoodAmount;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float MaxFoodAmount;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float CurrentStoneAmount;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float MaxStoneAmount;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float CurrentWoodAmount;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float MaxWoodAmount;
};


UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class WILLOFTHEGODS_API UPlayerWorldInventory : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UPlayerWorldInventory();
	
	UFUNCTION()
	FPlayerWorldInventoryData GetPlayerWorldInventoryData() const {return PlayerWorldInventoryData;}
	
	UFUNCTION()
	void UpdatePlayerWorldInventoryData(EResourceType ResourceType, float AmountToAdd);

protected:
	// Called when the game starts
	virtual void BeginPlay() override;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FPlayerWorldInventoryData PlayerWorldInventoryData;
	

public:	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

		
};
