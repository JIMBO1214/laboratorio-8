// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Enemigo.h"
#include "Enemigo_6.generated.h"

/**
 * 
 */
UCLASS()
class BOYADVENTUREUSFX_API AEnemigo_6 : public AEnemigo
{
	GENERATED_BODY()
public:
	AEnemigo_6();
	void BeginPlay() override;
};
