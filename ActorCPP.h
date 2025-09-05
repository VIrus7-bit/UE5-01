// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ActorCPP.generated.h"

UCLASS()
class TEST_1_API AActorCPP : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AActorCPP();

	UFUNCTION(BlueprintCallable, Category = Movement)
	void SinMovement(float DeltaTime);

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = Movement)
	float Amplitude = 100.f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = Movement)
	float Frequency = 1.f;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

private:
	FVector InitialLocation;

};
