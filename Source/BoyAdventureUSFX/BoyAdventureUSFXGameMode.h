// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "NivelManagerFacade.h"
#include "BoyAdventureUSFXGameMode.generated.h"




//quitamos todo para usar en facade
//// Incluimos las clases que vamos a crear
//class UDirectorDeConstruccion;
//class UConstructorPlataformaConcreto;
//class APlataforma;
//
//class AObstaculoPared;
//class AParedMetal;
//class ATrampaSierra;
//class APlataforma;
//class AComponentePlataforma;

UCLASS(minimalapi)
class ABoyAdventureUSFXGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	ABoyAdventureUSFXGameMode();

	/*void MoverActorAleatoriamente();*/






	//builder           AHORA USAREMOS FACADE PARA REEMPLAZAR TODO ESTO
//public:
//	virtual void BeginPlay() override;
//
//	// Puntero al Arquitecto
//	UPROPERTY()
//	UDirectorDeConstruccion* Director;
//
//	// Guardamos las plataformas creadas para darles ordenes
//	UPROPERTY()
//	TArray<APlataforma*> PlataformasConstruidas;
//
//	// El temporizador de tu version anterior
//	FTimerHandle TimerHandle_OrdenDeGrupo;
//	void EjecutarOrdenAleatoria();


	//facade
protected:
	virtual void BeginPlay() override;

	// --- 2. LO UNICO QUE NECESITA EL GAMEMODE ---
	// Un puntero a la "Recepcionista" (Facade)
	UPROPERTY()
	UNivelManagerFacade* NivelManager;

	// --- 3. ¡¡BORRAMOS TODO LO DEMAS!! ---
	// (Borra Director, PlataformasConstruidas,
	// TimerHandle_OrdenDeGrupo y EjecutarOrdenAleatoria)







private:
	/*AObstaculoPared* Obstaculo;
	AParedMetal* ParedMetal01;

	ATrampaSierra* ts01;
	ATrampaSierra* ts02;*/

private:
	//FTimerHandle MovimientoTimer;
	//FTimerHandle TimerMoverComponente;
	//UPROPERTY(EditAnywhere, Category = "Movimiento")
	//float Intervalo = 4.0f;

	//UPROPERTY(EditAnywhere, Category = "Movimiento")
	//FVector RangoMovimiento = FVector(500.0f, 500.0f, 0.0f); // Solo X e Y



public:

	////contenedores de enemigos
	//TArray<AEnemigo*> Enemigos;
	////contenedos de obstaculos
	//TArray<AObstaculo*> Obstaculos;

	//void CrearEnemigos();
	/*void CrearObstaculos();*/
	/*APlataforma* Plataforma01;*/

	// Array para rastrear componentes que están moviéndose
	//TArray<AComponentePlataforma*> ComponentesEnMovimiento;

	/*UFUNCTION()*/
	
	/*void MoverComponentePlataforma();*/










//	//factory method
//
//protected:
//
//	// El "telefono" a nuestra Fabrica
//	UPROPERTY()
//	APlataforma* FabricaDePlataformas;
//
//	// El "temporizador" para dar ordenes
//	UPROPERTY()
//	FTimerHandle TimerHandle_OrdenDeGrupo;
//
//	// La funcion que se llamara cada X segundos
//	void EjecutarOrdenAleatoria();
};



