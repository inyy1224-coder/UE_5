// Fill out your copyright notice in the Description page of Project Settings.


#include "MovingActor2.h"

// Sets default values
AMovingActor2::AMovingActor2()
{
	PrimaryActorTick.bCanEverTick = true;


	Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
	RootComponent = Mesh;


	MoveDirection = FVector(1.f, 0.f, 0.f);
	MoveSpeed = 200.f;
	MaxRange = 500.f;


	MoveSign = 1;

}

// Called when the game starts or when spawned
void AMovingActor2::BeginPlay()
{
	Super::BeginPlay();

	StartLocation = GetActorLocation();

	MoveDirection = MoveDirection.GetSafeNormal();
}

// Called every frame
void AMovingActor2::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	if (FMath::IsNearlyZero(MoveSpeed) || FMath::IsNearlyZero(MaxRange)) return;



	const FVector WorldDirection = GetActorRotation().RotateVector(MoveDirection);
	const FVector Delta = WorldDirection * MoveSpeed * MoveSign * DeltaTime;


	FVector NewLocation = GetActorLocation() + Delta;
	const float Traveled = FVector::Dist(StartLocation, NewLocation);


	if (Traveled >= MaxRange)
	{
		// clamp to the edge
		const FVector Clamped = StartLocation + WorldDirection * MaxRange * MoveSign;
		SetActorLocation(Clamped);
		MoveSign *= -1;
	}
	else if (Traveled <= 0.0f)
	{
		SetActorLocation(StartLocation);
		MoveSign = 1;
	}
	else
	{
		SetActorLocation(NewLocation);
	}
}

