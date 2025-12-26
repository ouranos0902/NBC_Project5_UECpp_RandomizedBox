// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "RandomizedControlBox.generated.h"

UCLASS()
class NBC_PROJCT5_UECPP1_API ARandomizedControlBox : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ARandomizedControlBox();
	void Move();
	void Turn();
	//void EventTrigger();
    //float Distance();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	
	
public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
