// Fill out your copyright notice in the Description page of Project Settings.


#include "Enemigo.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"
#include "Engine/Engine.h"
#include "Components/SkeletalMeshComponent.h"

// Sets default values
AEnemigo::AEnemigo()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	// Initialize properties
	MallaEnemigo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaEnemigo"));
	RootComponent = MallaEnemigo;
	MallaEnemigo->SetupAttachment(RootComponent);

	static ConstructorHelpers::FObjectFinder<UStaticMesh> ObjetoMallaEnemigo(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Sphere.Shape_Sphere'"));

	if (ObjetoMallaEnemigo.Succeeded())
	{
		MallaEnemigo->SetStaticMesh(ObjetoMallaEnemigo.Object);

		//MallaBloque->SetRelativeLocation(FVector(0.0f, 0.0f, 0.0f));
	}

	
	////para fabrica de enemigos 
	//TipoArmas = TArray<FString*>();


	//energia = 0.0f;
	//agresividad = 0.0f;
	//amardura = 0.0f;
	//fuerza = 0.0f;
	//resistencia = 0.0f;
	//velocidad = 0.0f;
	
}
//metodos para la fabrica de enemigos

//FString AEnemigo::GetNombreTipoEnemigo()
//{
//	return nombreTipoEnemigo;
//}
//
//void AEnemigo::Entrenar()
//{
//	agresividad += 10.0f;
//	fuerza += 5.0f;
//	resistencia += 5.0f;
//	GEngine->AddOnScreenDebugMessage(-1, 15.f, FColor::Yellow,
//		FString::Printf(TEXT("Se esta entrenando el enemigo %s"), *GetNombreTipoEnemigo()));
//}
//
//void AEnemigo::Alimentar()
//{
//	GEngine->AddOnScreenDebugMessage(-1, 15.f, FColor::Green,
//		FString::Printf(TEXT("se esta alimentando al enemigo %s"), *GetNombreTipoEnemigo()));
//}
//
//void AEnemigo::Armar()
//{
//	GEngine->AddOnScreenDebugMessage(-1, 15.f, FColor::Yellow,
//		FString::Printf(TEXT("se esta armando al enemigo %s"), *GetNombreTipoEnemigo()));
//}




// Called when the game starts or when spawned
void AEnemigo::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AEnemigo::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void AEnemigo::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

