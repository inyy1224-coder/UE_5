// Fill out your copyright notice in the Description page of Project Settings.


#include "SpawnActor.h"

// Sets default values
ASpawnActor::ASpawnActor()
{
	PrimaryActorTick.bCanEverTick = true;


	Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
	RootComponent = Mesh;


	// sensible defaults
	RotationSpeed = FRotator(0.f, 90.f, 0.f); // 90 degrees/sec yaw
	bUseWorldRotation = false;
}

// Called when the game starts or when spawned
void ASpawnActor::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ASpawnActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	FRotator DeltaRot = RotationSpeed * DeltaTime;


	if (bUseWorldRotation)
	{
		AddActorWorldRotation(DeltaRot);
	}
	else
	{
		AddActorLocalRotation(DeltaRot);
	}
}

