// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "AParametricRotator.generated.h"

UENUM(BlueprintType)
enum class EParametricRotatorAxis : uint8
{
	X = 0 UMETA(DisplayName = "Axe X"),
	Y UMETA(DisplayName = "Axe Y"),
	Z UMETA(DisplayName = "Axe Z")
};

UCLASS()
class TESTTASK_API AParametricRotator : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AParametricRotator();
	virtual void OnConstruction(const FTransform& Transform) override;
	virtual void Tick(float DeltaTime) override;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UPROPERTY()
	USceneComponent* Root;

	UPROPERTY()
	UStaticMeshComponent* StaticMeshComponent;

	UPROPERTY(EditInstanceOnly)
	UStaticMesh* StaticMesh;

	UPROPERTY(EditAnywhere, Category = "Rotation")
	EParametricRotatorAxis RotationAxis;

	UPROPERTY(EditAnywhere, Category = "Rotation", Meta = (Units = "deg/s", ClampMin = 0, UIMax = 1000))
	float SpeedDegPerSec;

	UPROPERTY(BlueprintReadOnly, Category = "Rotation")
	FRotator RotationSpeed;

	UPROPERTY(EditAnywhere, Category = "Rotation")
	bool bUseLocalRotation = true;

	UPROPERTY(EditAnywhere, Meta = (Units = "seconds", ClampMin = 0, UIMax = 1000))
	float StartDelay = 1.f;

	UPROPERTY(EditAnywhere)
	bool bVisibleInGame = true;

};
