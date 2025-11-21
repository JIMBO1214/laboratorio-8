// Fill out your copyright notice in the Description page of Project Settings.


#include "Enemigo2.h"
#include "Components/SkeletalMeshComponent.h"
#include "Publisher.h"
#include "TorreControl.h"
#include "Engine/Engine.h"


AEnemigo2::AEnemigo2()
{
	PrimaryActorTick.bCanEverTick = true;
	USkeletalMeshComponent* skeletalMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("SkeletalMesh"));
	RootComponent = skeletalMesh;
	skeletalMesh->SetupAttachment(RootComponent);
	static ConstructorHelpers::FObjectFinder<USkeletalMesh> ObjetoMallaEnemigo(TEXT("SkeletalMesh'/Game/Assets/ben10/swampfire-ben-10-alien-force/source/swampfire.swampfire'"));
	if (ObjetoMallaEnemigo.Succeeded())
	{
		skeletalMesh->SetSkeletalMesh(ObjetoMallaEnemigo.Object);
	}
}

void AEnemigo2::Destroyed()
{
	Super::Destroyed();
	//Log Error if its Clock Tower is NULL
	if (!TorreControl) { UE_LOG(LogTemp, Error, TEXT("Destroyed():ClockTower is NULL, make sure it's initialized.")); return; }
	//Unsubscribe from the Clock Tower if it's destroyed
	TorreControl->UnSubscribe(this);
}

void AEnemigo2::Update(APublisher* Publisher)
{
	//Execute the routine
	Morph();
}

void AEnemigo2::Morph()
{
	if(!TorreControl) { 
		UE_LOG(LogTemp, Error, TEXT("Morph():ClockTower is NULL, make sure it's initialized.")); 
		return; 
	}
	//Get the new state from the Clock Tower
	FString Time = TorreControl->GetTime();

	if (!Time.Compare("Morning"))
	{
		//Execute the Morning routine
		GEngine->AddOnScreenDebugMessage(-1, 15.f, FColor::Yellow,FString::Printf(TEXT("It is %s, so FreakyAllen makes a bowl of cereal"),*Time));
	}
	else if (!Time.Compare("Midday"))
	{
		//Execute the Midday routine
		GEngine->AddOnScreenDebugMessage(-1, 15.f, FColor::Yellow,
			FString::Printf(TEXT("It is %s, so FreakyAllen's right eye starts to twitch"),
				*Time));
	}
	else if (!Time.Compare("Evening"))
	{
		//Execute the Evening routine
		GEngine->AddOnScreenDebugMessage(-1, 15.f, FColor::Yellow,FString::Printf(TEXT("It is %s, so FreakyAllen morphs into a blood suckingwogglesnort"), *Time));
	}

}

void AEnemigo2::SetClockTower(ATorreControl* miTorreControl)
{
	//Log Error if the passed Clock Tower is NULL
	if(!miTorreControl)
	{
		UE_LOG(LogTemp, Error,
			TEXT("SetClockTower(): miTorreControl is NULL, make sure it'sinitialized.")); return; }
		//Set the Clock Tower and Subscribe to that
		TorreControl = miTorreControl;
		TorreControl->Subscribe(this);
}
