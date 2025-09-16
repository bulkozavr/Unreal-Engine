// Fill out your copyright notice in the Description page of Project Settings.


#include "ALiftCube.h"

DEFINE_LOG_CATEGORY_STATIC(LogMeshCoords, All, All);

// Sets default values
AALiftCube::AALiftCube()
{
	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	StaticMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("SineMesh"));
	SetRootComponent(StaticMeshComponent);

}

void AALiftCube::OnConstruction(const FTransform& Transform) {
	Super::OnConstruction(Transform);
	check(StaticMeshComponent);
	StaticMeshComponent->SetStaticMesh(StaticMesh);
}

// Called when the game starts or when spawned
void AALiftCube::BeginPlay()
{
	Super::BeginPlay();
	Base = GetActorLocation();

}

// Called every frame
void AALiftCube::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	Time += DeltaTime;

	MoveToAxeZ();

	if (!LCTimerHandle.IsValid()) {
		GetWorldTimerManager().SetTimer(LCTimerHandle, this,
			&ThisClass::LogCoordinates, LogTimerRate, true);
	}

}

void AALiftCube::LogCoordinates() const
{
	UE_LOG(LogMeshCoords, Display, TEXT("Current high: %f"), GetActorLocation().Z);
}

void AALiftCube::MoveToAxeZ()
{
	float NewZ = Base.Z + Amplitude * FMath::Sin(Time * 2 * PI * Frequency);

	FVector NewVector = FVector(Base.X, Base.Y, NewZ);
	if (bWorldSpace) {
		AddActorWorldOffset(NewVector);
	}
	else {
		SetActorLocation(NewVector);
	}

}
