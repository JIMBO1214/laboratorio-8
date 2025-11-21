// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ComponentePlataforma.h"
#include "ACP_MovimientoAdelanteAtras.generated.h"

/**
 * 
 */
UCLASS()
class BOYADVENTUREUSFX_API AACP_MovimientoAdelanteAtras : public AComponentePlataforma
{
	GENERATED_BODY()
public:
    AACP_MovimientoAdelanteAtras();

    // -- OBLIGATORIO: Implementar ---
    virtual void activarComportamiento() override;
    virtual void TickComportamiento(float DeltaTime) override;

    // Necesita su propio Tick
    virtual void Tick(float DeltaTime) override;

    // --- Propiedades unicas de esta clase ---
    UPROPERTY(EditAnywhere, Category = "Movimiento")
    bool bEnMovimiento;

    // Distancia a moverse desde el centro en direccion Y positiva
    UPROPERTY(EditAnywhere, Category = "Movimiento")
    float DistanciaPositivaY;

    // Distancia a moverse desde el centro en direccion Y negativa
    UPROPERTY(EditAnywhere, Category = "Movimiento")
    float DistanciaNegativaY;

    // Velocidad en unidades por segundo
    UPROPERTY(EditAnywhere, Category = "Movimiento")
    float Velocidad;

private:
    // Variable interna para guardar la direccion actual (1 o -1)
    float DireccionActualY;
};
