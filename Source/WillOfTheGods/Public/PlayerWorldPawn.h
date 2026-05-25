// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AIController.h"
#include "PlayerWorldHUD.h"
#include "GameFramework/FloatingPawnMovement.h"
#include "GameFramework/Pawn.h"
#include "PlayerWorldPawn.generated.h"

class ABaseWorldNode;

UCLASS()
class WILLOFTHEGODS_API APlayerWorldPawn : public APawn
{
	GENERATED_BODY()

public:
	// Sets default values for this pawn's properties
	APlayerWorldPawn();
	
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	
	UFUNCTION()
	UPlayerWorldInventory* GetPlayerWorldInventory(){return PlayerWorldInventoryComponent;}

protected:
	// Variables
	UPROPERTY()
	TObjectPtr<USceneComponent> Root;
	
	UPROPERTY(EditAnywhere)
	TObjectPtr<UStaticMeshComponent> PlayerWorldPawnStaticMeshComponent;
	
	UPROPERTY(EditAnywhere)
	TObjectPtr<UFloatingPawnMovement> PlayerMovementComponent;
	
	UPROPERTY(EditAnywhere)
	TObjectPtr<UPlayerWorldInventory> PlayerWorldInventoryComponent;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TObjectPtr<UPlayerWorldHUD> PlayerWorldHUD;
	
	UPROPERTY(EditAnywhere)
	bool bPlayerMovementEnabled;
	
	UPROPERTY(EditAnywhere)
	FVector DesiredLocation;
	

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	UFUNCTION()
	void Move(FVector TargetLocation);
	
	UFUNCTION()
	void SetupPlayerOnNewNode(ABaseWorldNode* NewNode, ENodeType NewNodeType);
	
};
