// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "IPlataformaBuilder.h" // Incluimos la interfaz
#include "ConstructorPlataformaConcreto.generated.h"

class APlataforma;
/**
 * 
 */

UCLASS()
class BOYADVENTUREUSFX_API UConstructorPlataformaConcreto : public UObject, public IIPlataformaBuilder
{
	GENERATED_BODY()
private:
    // Puntero al "Producto" que estamos construyendo
    UPROPERTY()
    APlataforma* PlataformaEnConstruccion;

public:
    // --- Implementacion del Contrato ---
    virtual void CrearPlataformaBase(UWorld* World, FVector Posicion) override;
    virtual void ConstruirPiso(int NumeroDePiso, int Cantidad, ETipoComponentePlataforma Tipo) override;
    virtual APlataforma* ObtenerPlataforma() override;
};
