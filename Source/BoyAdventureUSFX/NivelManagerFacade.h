// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "TimerManager.h"         // Necesitamos esto para el Timer
#include "TiposPlataforma.h"      // Necesitamos el enum
#include "NivelManagerFacade.generated.h"

// Declaramos las clases que vamos a usar
class UDirectorDeConstruccion;
class APlataforma;

/**
 * Esta es la Fachada (Facade).
 * Su unico trabajo es ocultar la complejidad de
 * crear el Director, los Builders y los Timers.
 * El GameMode solo hablara con esta clase.
 */
UCLASS()
class BOYADVENTUREUSFX_API UNivelManagerFacade : public UObject
{
	GENERATED_BODY()
public:
    UNivelManagerFacade();

    // --- 1. El "Boton de Encendido" ---
    // Esta es la unica funcion que el GameMode llamara.
    void IniciarConstruccionDelMundo(UWorld* World);

protected:
    // --- 2. Toda la logica que "robamos" del GameMode ---

    // Puntero al Arquitecto
    UPROPERTY()
    UDirectorDeConstruccion* Director;

    // Guardamos las plataformas creadas para darles ordenes
    UPROPERTY()
    TArray<APlataforma*> PlataformasConstruidas;

    // El temporizador
    FTimerHandle TimerHandle_OrdenDeGrupo;

    // La funcion que se llama cada 7 segundos
    void EjecutarOrdenAleatoria();
};
