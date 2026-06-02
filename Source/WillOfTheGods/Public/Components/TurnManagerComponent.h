// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "TurnManagerComponent.generated.h"


UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class WILLOFTHEGODS_API UTurnManagerComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UTurnManagerComponent();
	
	UFUNCTION()
	int GetCurrentTimeSection() const {return CurrentTimeSection;}
	
	UFUNCTION()
	void UpdateCurrentTimeSection(int NewTimeSection){CurrentTimeSection = NewTimeSection;}

protected:
	// Called when the game starts
	virtual void BeginPlay() override;
	
	UPROPERTY(VisibleAnywhere, Category = "Turn Manager")
	int CurrentTimeSection;

public:	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

		
};
