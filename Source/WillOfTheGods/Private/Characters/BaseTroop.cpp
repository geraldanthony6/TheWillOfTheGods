// Fill out your copyright notice in the Description page of Project Settings.


#include "Characters/BaseTroop.h"

// Sets default values
ABaseTroop::ABaseTroop()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ABaseTroop::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ABaseTroop::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void ABaseTroop::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

