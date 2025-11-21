// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ComponentePlataforma.h"
#include "ACP_EfectoFuego.generated.h"

/**
 * 
 */
UCLASS()
class BOYADVENTUREUSFX_API AACP_EfectoFuego : public AComponentePlataforma
{
	GENERATED_BODY()

public:
    AACP_EfectoFuego();

    // OBLIGATORIO: Implementar ambas funciones
    virtual void activarComportamiento() override;
    virtual void TickComportamiento(float DeltaTime) override;

    // NO necesita Tick

    // Propiedades
    UPROPERTY(VisibleAnywhere)
    UParticleSystemComponent* SistemaDeFuego;
};
