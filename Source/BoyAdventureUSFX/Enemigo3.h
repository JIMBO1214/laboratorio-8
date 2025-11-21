// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Enemigo.h"
#include "Enemigo3.generated.h"

/**
 * 
 */
UCLASS()
class BOYADVENTUREUSFX_API AEnemigo3 : public AEnemigo
{
	GENERATED_BODY()
public:
	AEnemigo3();
	void BeginPlay() override;
};
