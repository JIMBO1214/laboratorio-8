// Fill out your copyright notice in the Description page of Project Settings.


#include "Enemigo_6.h"

AEnemigo_6::AEnemigo_6()
{
	PrimaryActorTick.bCanEverTick = true;
	USkeletalMeshComponent* skeletalMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("SkeletalMesh"));
	RootComponent = skeletalMesh;
	skeletalMesh->SetupAttachment(RootComponent);
	static ConstructorHelpers::FObjectFinder<USkeletalMesh> ObjetoMallaEnemigo(TEXT("SkeletalMesh'/Game/Assets/dinos/jwa-spinonyx/source/Spinonyx/Spinonyx.Spinonyx'"));
	if (ObjetoMallaEnemigo.Succeeded())
	{
		skeletalMesh->SetSkeletalMesh(ObjetoMallaEnemigo.Object);
	}
}

void AEnemigo_6::BeginPlay()
{
	Super::BeginPlay();
	
}