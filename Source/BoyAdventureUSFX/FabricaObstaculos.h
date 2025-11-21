// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "FabricaObstaculos.generated.h"

UCLASS()
class BOYADVENTUREUSFX_API AFabricaObstaculos : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AFabricaObstaculos();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	//virtual AObstaculo* FabricarObstaculosTrampa() PURE_VIRTUAL(AFabricaObstaculos::FabricarObstaculosTrampa, return nullptr; );
	//virtual AObstaculo* FabricarObstaculosEstaticos() PURE_VIRTUAL(AFabricaObstaculos::FabricarObstaculosEstaticos, return nullptr; );
	//virtual AObstaculo* FabricarObstaculosMoviles() PURE_VIRTUAL(AFabricaObstaculos::FabricarObstaculosMoviles, return nullptr; );

};
