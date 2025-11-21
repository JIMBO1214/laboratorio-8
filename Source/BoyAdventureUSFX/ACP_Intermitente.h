// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ComponentePlataforma.h"
#include "ACP_Intermitente.generated.h"

/**
 * 
 */
UCLASS()
class BOYADVENTUREUSFX_API AACP_Intermitente : public AComponentePlataforma
{
	GENERATED_BODY()

public:

    AACP_Intermitente();

    // OBLIGATORIO: Implementar ambas funciones
    virtual void activarComportamiento() override;
    virtual void TickComportamiento(float DeltaTime) override;

    // Necesita su propio Tick
    virtual void Tick(float DeltaTime) override;

    // Propiedades
    float TiempoVisible;
    float TiempoOculta;
};
