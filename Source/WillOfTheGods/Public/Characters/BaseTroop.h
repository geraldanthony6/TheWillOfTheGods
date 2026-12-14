// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "BaseTroop.generated.h"

UENUM()
enum class ETroopType : uint8
{
	ARCHER,
	SWORDSMAN,
	BRUTE
};

UCLASS()
class WILLOFTHEGODS_API ABaseTroop : public ACharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	ABaseTroop();
	
	UFUNCTION()
	void SetTroopType(ETroopType Type){TroopType = Type;}

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	
	// Variables
	UPROPERTY(VisibleAnywhere)
	ETroopType TroopType;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

};
