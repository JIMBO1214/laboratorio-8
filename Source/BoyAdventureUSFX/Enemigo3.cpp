// Fill out your copyright notice in the Description page of Project Settings.


#include "Enemigo3.h"
#include "Components/SkeletalMeshComponent.h"

AEnemigo3::AEnemigo3()
{
	PrimaryActorTick.bCanEverTick = true;
	USkeletalMeshComponent* skeletalMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("SkeletalMesh"));
	RootComponent = skeletalMesh;
	skeletalMesh->SetupAttachment(RootComponent);
	static ConstructorHelpers::FObjectFinder<USkeletalMesh> ObjetoMallaEnemigo(TEXT("SkeletalMesh'/Game/Assets/dinos/mosasaurus-jwr/source/RebirthMosa.RebirthMosa'"));
	if (ObjetoMallaEnemigo.Succeeded())
	{
		skeletalMesh->SetSkeletalMesh(ObjetoMallaEnemigo.Object);
	}
	skeletalMesh->SetRelativeScale3D(FVector(2.0f, 2.0f, 2.0f)); // Doble tamaño
}
void AEnemigo3::BeginPlay()
{
	Super::BeginPlay();
}