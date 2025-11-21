// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "TiposPlataforma.h"
#include "UObject/Interface.h"
#include "IPlataformaBuilder.generated.h"


class APlataforma;
// This class does not need to be modified.
UINTERFACE(MinimalAPI)
class UIPlataformaBuilder : public UInterface
{
	GENERATED_BODY()
};

/**
 * La Interfaz (Contrato) que define los pasos de construccion
 */
class BOYADVENTUREUSFX_API IIPlataformaBuilder
{
	GENERATED_BODY()

public:
    // Paso 1: Crea el "edificio" APlataforma vacio
    virtual void CrearPlataformaBase(UWorld* World, FVector Posicion) = 0;

    // Paso 2: Construye un piso de componentes
    virtual void ConstruirPiso(int NumeroDePiso, int Cantidad, ETipoComponentePlataforma Tipo) = 0;

    // Paso 3: Obtiene el producto terminado
    virtual APlataforma* ObtenerPlataforma() = 0;
};
