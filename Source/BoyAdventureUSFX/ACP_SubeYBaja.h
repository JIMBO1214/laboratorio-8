// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ComponentePlataforma.h"
#include "ACP_SubeYBaja.generated.h"

/**
 * 
 */
UCLASS()
class BOYADVENTUREUSFX_API AACP_SubeYBaja : public AComponentePlataforma
{
	GENERATED_BODY()
public:
    AACP_SubeYBaja();

    // 1. Implementamos AMBAS funciones puras
    virtual void activarComportamiento() override;
    virtual void TickComportamiento(float DeltaTime) override;

    // 2. Añadimos el Tick
    virtual void Tick(float DeltaTime) override;

    // Propiedades
    float AlturaMovimiento;
    float Velocidad;
};
