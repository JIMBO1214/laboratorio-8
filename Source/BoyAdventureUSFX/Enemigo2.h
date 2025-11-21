// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Enemigo.h"
#include "Subscriber.h"
#include "Morph.h"
#include "Enemigo2.generated.h"

/**
 * 
 */
class ATorreControl;
UCLASS()
class BOYADVENTUREUSFX_API AEnemigo2 : public AEnemigo, public
	ISubscriber, public IMorph
{
	GENERATED_BODY()
public:	
	AEnemigo2();
private:
	//The Clock Tower of this Subscriber
	UPROPERTY()
	ATorreControl* TorreControl;
public:
	
	virtual void Destroyed() override;
public:
	//Called when the Plublisher changed its state, it will execute this
	virtual void Update(class APublisher* Publisher) override;
	//Execute this Subscriber routine
	virtual void Morph();
	//Set the Clock Tower of this Subscriber
	void SetClockTower(ATorreControl* myClockTower);
};
