// Fill out your copyright notice in the Description page of Project Settings.


#include "TorreControl.h"

ATorreControl::ATorreControl()
{
		PrimaryActorTick.bCanEverTick = true;
}
// Called when the game starts or when spawned
void ATorreControl::BeginPlay()
{
	Super::BeginPlay();
}
// Called every frame
void ATorreControl::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}
void ATorreControl::TimeChanged()
{
	//When the time has changed, this Clock Tower (that is a Publisher)
		NotifySubscribers();
}
void ATorreControl::SetTimeOfDay(FString myTime)
{
	//Set the time using the passed parameter and warn that it's changed
	Time = myTime;
	TimeChanged();
}
