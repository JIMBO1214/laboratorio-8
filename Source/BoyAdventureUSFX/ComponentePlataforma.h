// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TiposPlataforma.h"
#include "ComponentePlataforma.generated.h"

UCLASS(Abstract)
class BOYADVENTUREUSFX_API AComponentePlataforma : public AActor
{
	GENERATED_BODY()
	
public:
    AComponentePlataforma();

    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* MallaComponentePlataforma;

    UPROPERTY()
    ETipoComponentePlataforma TipoComponente;

    UPROPERTY()
    FVector posicionInicial;

protected:
    virtual void BeginPlay() override;

public:
    // NO HAY TICK, porque la base no se puede construir
    // virtual void Tick(float DeltaTime) override; // Esta linea se va

    // --- 2. LOS METODOS PUROS ---
    // Esta es la sintaxis de Unreal para "virtual ... = 0;"
    // Le dice al compilador: "CUALQUIER hija DEBE implementar esto".
    virtual void activarComportamiento() PURE_VIRTUAL(AComponentePlataforma::activarComportamiento, );
    virtual void TickComportamiento(float DeltaTime) PURE_VIRTUAL(AComponentePlataforma::TickComportamiento, );
};
