// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ComponentePlataforma.h"
#include "ACP_Normal.generated.h"

/**
 * 
 */
UCLASS()
class BOYADVENTUREUSFX_API AACP_Normal : public AComponentePlataforma
{
	GENERATED_BODY()
public:
    AACP_Normal();

    // Para que esta clase NO sea abstracta,
    // DEBEMOS implementar las funciones puras de la madre
    virtual void activarComportamiento() override;
    virtual void TickComportamiento(float DeltaTime) override;

    // Tambien necesita su propio Tick
    virtual void Tick(float DeltaTime) override;
};
