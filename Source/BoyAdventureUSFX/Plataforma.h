// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TiposPlataforma.h"
#include "Plataforma.generated.h"

class AComponentePlataforma;

UCLASS()
class BOYADVENTUREUSFX_API APlataforma : public AActor
{
	GENERATED_BODY()
	
public:
    APlataforma();

    // --- 2. EL "INVENTARIO" (TMap) ---
    // Esto cumple el requisito de la tarea.
    // Almacena punteros a la "Madre" abstracta,
    // por lo que puede guardar CUALQUIER "Hija".
    UPROPERTY()
    TMap<int32, AComponentePlataforma*> mComponentesPlataformaTiles;

    // --- Tus propiedades de generacion (estan perfectas) ---
    UPROPERTY(EditAnywhere, Category = "Fabrica")
    TMap<int32, int32> mComponentesPorPiso;

    UPROPERTY(EditAnywhere, Category = "Fabrica")
    FVector posicionInicial;

    UPROPERTY(EditAnywhere, Category = "Fabrica")
    float altoEntrePisos;

    UPROPERTY(EditAnywhere, Category = "Fabrica")
    float altoComponente;

    UPROPERTY(EditAnywhere, Category = "Fabrica")
    float anchoComponente;

    UPROPERTY(EditAnywhere, Category = "Fabrica")
    float profundidadComponente;

    UPROPERTY(EditAnywhere, Category = "Fabrica")
    float separacionComponentes;


protected:
    virtual void BeginPlay() override;

    // --- 3. EL "FACTORY METHOD" ---
    // Esta es la funcion "Impresora 3D".
    // Le das un "plano" (enum) y una posicion, y ella crea el objeto.
    /*AComponentePlataforma* CrearComponentePlataforma(ETipoComponentePlataforma Tipo, FVector Posicion, int32 Llave);*/

public:
    virtual void Tick(float DeltaTime) override;

    // La funcion que usa la fabrica para construir todo
   /* void generarPlataforma();*/

    // --- 4. COMPORTAMIENTO DE GRUPO ---
    // Esta funcion cumple el requisito de la tarea.
    
    
    
    
    
    
    //builder
    // --- 4. NUEVAS FUNCIONES ---
    // El Builder llamara a estas para añadir componentes y pisos
    void AgregarComponente(AComponentePlataforma* Componente, int32 Llave);
    void RegistrarPiso(int NumeroDePiso, int Cantidad);
    //builder
    UFUNCTION(BlueprintCallable, Category = "Fabrica") // Por si acaso
    void ActivarComportamientoDeTipo(ETipoComponentePlataforma TipoAActivar);

    // --- Tus funciones originales (siguen funcionando) ---
    AComponentePlataforma* getComponentePlataforma(int _piso, int _numeroComponente);
    void EliminarComponenteAleatorio();



};
