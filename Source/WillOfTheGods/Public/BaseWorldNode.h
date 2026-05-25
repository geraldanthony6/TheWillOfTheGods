// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "BaseWorldNode.generated.h"

class APlayerWorldPawn;

UENUM(BlueprintType)
enum class ENodeType : uint8
{
	NORMAL,
	SHOP,
	BARRACKS,
};

USTRUCT(BlueprintType)
struct FNodeData
{
	GENERATED_BODY()
	
public:
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	FText NodeName;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	FText NodeDescription;
	
};

UCLASS()
class WILLOFTHEGODS_API ABaseWorldNode : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ABaseWorldNode();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	
	// Variables
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	TObjectPtr<UStaticMeshComponent> NodeMesh;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	bool bIsPlayerOnNode;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Player References")
	TObjectPtr<APlayerWorldPawn> PlayerWorldPawn;
	
	UPROPERTY(EditAnywhere)
	FNodeData NodeData;
	
	UPROPERTY(EditAnywhere)
	ENodeType NodeType;
	
	// Functions
	UFUNCTION()
	void OnClicked(UPrimitiveComponent* TouchedActor, FKey ButtonPressed);

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	
	// Functions
	UFUNCTION()
	FNodeData GetNodeData(){return NodeData;}
	
	UFUNCTION()
	ENodeType GetNodeType() const {return NodeType;}

};
