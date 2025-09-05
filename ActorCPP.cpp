// Fill out your copyright notice in the Description page of Project Settings.


#include "ActorCPP.h"

// Sets default values
AActorCPP::AActorCPP()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

void AActorCPP::SinMovement(float DeltaTime)
{
	float TimeSinceStart = GetWorld()->GetTimeSeconds();
	float YOffset = Amplitude * FMath::Sin(Frequency * TimeSinceStart);

	SetActorLocation(FVector(
		GetActorLocation().X,
		InitialLocation.Y + YOffset,
		GetActorLocation().Z));
}

void AActorCPP::BeginPlay()
{
	Super::BeginPlay();
	
	InitialLocation = GetActorLocation();
}

// Called every frame
void AActorCPP::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

