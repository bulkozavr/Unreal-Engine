// Fill out your copyright notice in the Description page of Project Settings.


#include "AParametricRotator.h"

// Sets default values
AParametricRotator::AParametricRotator()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	Root = CreateDefaultSubobject<USceneComponent>(TEXT("Root Scene"));
//	SetRootComponent(Root);

	StaticMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Rotation Mesh"));

}

void AParametricRotator::OnConstruction(const FTransform& Transform) {
	Super::OnConstruction(Transform);
	check(StaticMeshComponent);
	StaticMeshComponent->SetStaticMesh(StaticMesh);

/*		StaticMeshComponent->SetupAttachment(Root);
		StaticMeshComponent->SetSimulatePhysics(true);

		Root->SetMobility(EComponentMobility::Movable);
		StaticMeshComponent->SetMobility(EComponentMobility::Movable);
		*/
		StaticMeshComponent->SetVisibility(bVisibleInGame);

	switch (RotationAxis) {
	case EParametricRotatorAxis::X:
		RotationSpeed = FRotator(SpeedDegPerSec, .0f, .0f);
		break;
	case EParametricRotatorAxis::Y:
		RotationSpeed = FRotator(.0f, SpeedDegPerSec, .0f);
		break;
	case EParametricRotatorAxis::Z:
		RotationSpeed = FRotator(.0f, .0f, SpeedDegPerSec);
		break;
	}
	Root->SetWorldRotation(RotationSpeed.Quaternion());
}

// Called when the game starts or when spawned
void AParametricRotator::BeginPlay()
{
	Super::BeginPlay();

//	StaticMeshComponent = FindComponentByClass<USceneComponent>();
	
}

// Called every frame
void AParametricRotator::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	RotationSpeed *= DeltaTime;

	check(StaticMeshComponent);

	FRotator CurrentRotation = Root->GetRelativeRotation();
	CurrentRotation.Yaw += SpeedDegPerSec * DeltaTime;
	Root->SetRelativeRotation(RotationSpeed);

	if (bUseLocalRotation) {
		AddActorLocalRotation(RotationSpeed.Quaternion());
	}
	else
	{
		AddActorWorldRotation(RotationSpeed.Quaternion());
	}

}

