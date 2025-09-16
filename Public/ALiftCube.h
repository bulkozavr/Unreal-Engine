// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ALiftCube.generated.h"

UCLASS()
class TESTTASK_API AALiftCube : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AALiftCube();
	virtual void OnConstruction(const FTransform& Transform) override;
	virtual void Tick(float DeltaTime) override;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	UPROPERTY()
	UStaticMeshComponent* StaticMeshComponent;

	UPROPERTY(EditAnywhere, Category = "Lift", Meta = (ClampMin = 0, UIMax = 1000))
	float Amplitude = 1.f;

	UPROPERTY(EditAnywhere, Category = "Lift", Meta = (ClampMin = 0, UIMax = 1000))
	float Frequency = 1.f;

	UPROPERTY(EditAnywhere)
	bool bWorldSpace = false;

	UPROPERTY()
	float Time = 0.f;

	UPROPERTY(EditDefaultsOnly)
	float LogTimerRate = 1.f;

	UPROPERTY(EditInstanceOnly)
	UStaticMesh* StaticMesh;

	UPROPERTY()
	FVector Base;

private:
	FTimerHandle LCTimerHandle;

	void LogCoordinates() const;
	void MoveToAxeZ();
};
