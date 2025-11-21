// Fill out your copyright notice in the Description page of Project Settings.


#include "ComponentePlataforma.h"

// Sets default values
AComponentePlataforma::AComponentePlataforma()
{
	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

	MallaComponentePlataforma = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaComponentePlataforma"));
	RootComponent = MallaComponentePlataforma;
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaPlataforma(TEXT("/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube"));

	if (MallaPlataforma.Succeeded())
	{
		MallaComponentePlataforma->SetStaticMesh(MallaPlataforma.Object);
		MallaComponentePlataforma->SetWorldScale3D(FVector(2.0f, 2.0f, 0.2f));
	}
    // Se identifica como "Normal" por defecto
    TipoComponente = ETipoComponentePlataforma::TCP_Normal;
}

void AComponentePlataforma::BeginPlay()
{
	Super::BeginPlay();
	posicionInicial = GetActorLocation();

}


//void AComponentePlataforma::Moverse()
//{
//    if (!bEnMovimiento) return; // Solo se mueve si está activado
//
//    FVector posicionActual = GetActorLocation();
//	int32 TipoMovimiento = rand() % 4; // 0: Horizontal, 1: Vertical, 2: Frontal, 3: Diagonal
//    switch (TipoMovimiento)
//    {
//    case 0: // Horizontal (X)
//        posicionActual.X += incrementoX;
//
//        if (posicionActual.X >= posicionInicial.X + desplazamientoPX)
//            incrementoX = -FMath::Abs(incrementoX); // Cambia dirección
//        else if (posicionActual.X <= posicionInicial.X - desplazamientoNX)
//            incrementoX = FMath::Abs(incrementoX);
//
//        break;
//
//    case 1: // Vertical (Y)
//        posicionActual.Y += incrementoY;
//
//        if (posicionActual.Y >= posicionInicial.Y + desplazamientoPY)
//            incrementoY = -FMath::Abs(incrementoY);
//        else if (posicionActual.Y <= posicionInicial.Y - desplazamientoNY)
//            incrementoY = FMath::Abs(incrementoY);
//
//        break;
//
//    case 2: // Frontal (Z)
//        posicionActual.Z += incrementoZ;
//
//        if (posicionActual.Z >= posicionInicial.Z + desplazamientoPZ)
//            incrementoZ = -FMath::Abs(incrementoZ);
//        else if (posicionActual.Z <= posicionInicial.Z - desplazamientoNZ)
//            incrementoZ = FMath::Abs(incrementoZ);
//
//        break;
//
//    case 3: // Diagonal (X + Y)
//        posicionActual.X += incrementoX;
//        posicionActual.Y += incrementoY;
//
//        if (posicionActual.X >= posicionInicial.X + desplazamientoPX || posicionActual.X <= posicionInicial.X - desplazamientoNX)
//            incrementoX *= -1.0f;
//
//        if (posicionActual.Y >= posicionInicial.Y + desplazamientoPY || posicionActual.Y <= posicionInicial.Y - desplazamientoNY)
//            incrementoY *= -1.0f;
//
//        break;
//    }
//
//    SetActorLocation(posicionActual); // Actualiza la posición del componente
//}
