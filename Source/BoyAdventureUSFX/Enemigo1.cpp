// Fill out your copyright notice in the Description page of Project Settings.


#include "Enemigo1.h"
#include "Components/SkeletalMeshComponent.h"
#include "UObject/ConstructorHelpers.h"
AEnemigo1::AEnemigo1()
{
	PrimaryActorTick.bCanEverTick = true;
	USkeletalMeshComponent* skeletalMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("SkeletalMesh"));
	RootComponent = skeletalMesh;
	skeletalMesh->SetupAttachment(RootComponent);
	//malla esqueletica
	static ConstructorHelpers::FObjectFinder<USkeletalMesh> ObjetoMallaEnemigo2(TEXT("SkeletalMesh'/Game/Assets/ben10/ben-10-upgrade-ultimate-alien-model/source/Ul_Upgrade/ul_upgrade.ul_upgrade'"));
	if (ObjetoMallaEnemigo2.Succeeded())
	{
		skeletalMesh->SetSkeletalMesh(ObjetoMallaEnemigo2.Object);
	}
}