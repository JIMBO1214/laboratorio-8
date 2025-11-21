// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "IPlataformaBuilder.h" // Incluimos la interfaz
#include "DirectorDeConstruccion.generated.h"

/**
 * 
 */
UCLASS()
class BOYADVENTUREUSFX_API UDirectorDeConstruccion : public UObject
{
	GENERATED_BODY()
private:
    // Puntero al "Obrero" (Builder)
    TScriptInterface<IIPlataformaBuilder> MiBuilder;

public:
    // Le asignamos un obrero al director
    void SetBuilder(TScriptInterface<IIPlataformaBuilder> Builder);

    // --- "RECETAS" ---
    // (GWorld es una variable global de Unreal que apunta al mundo)
    void ConstruirNivelDeFuego(FVector Posicion);
    void ConstruirNivelMovil(FVector Posicion);
    void ConstruirNivelMixto(FVector Posicion);
};
