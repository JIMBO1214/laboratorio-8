// Fill out your copyright notice in the Description page of Project Settings.


#include "Enemigo8.h"

AEnemigo8::AEnemigo8()
{
	PrimaryActorTick.bCanEverTick = true;
	USkeletalMeshComponent* skeletalMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("SkeletalMesh"));
	RootComponent = skeletalMesh;
	skeletalMesh->SetupAttachment(RootComponent);
	static ConstructorHelpers::FObjectFinder<USkeletalMesh> ObjetoMallaEnemigo(TEXT("SkeletalMesh'/Game/Assets/starwars/r2-d2-star-wars/source/R2D2/Astromech_R2D2.Astromech_R2D2'"));
	if (ObjetoMallaEnemigo.Succeeded())
	{
		skeletalMesh->SetSkeletalMesh(ObjetoMallaEnemigo.Object);
	}
}