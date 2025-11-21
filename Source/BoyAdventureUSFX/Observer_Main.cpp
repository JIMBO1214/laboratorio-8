#include "Observer_Main.h"
#include "TorreControl.h"
#include "Enemigo2.h"
// Sets default values
AObserver_Main::AObserver_Main()
{
	// Set this actor to call Tick() every frame.  You can turn this off to
		PrimaryActorTick.bCanEverTick = true;
}
// Called when the game starts or when spawned
void AObserver_Main::BeginPlay()
{
	Super::BeginPlay();
	//Spawn the Clock Tower
	ATorreControl* TorreControl = GetWorld()->SpawnActor<ATorreControl>
		(ATorreControl::StaticClass());
	//Spawn the first Subscriber and set its Clock Tower
	AEnemigo2* Enemigo2 = GetWorld()->SpawnActor<AEnemigo2>
		(AEnemigo2::StaticClass());
	Enemigo2->SetClockTower(TorreControl);
	////Spawn the second Subscriber and set its Clock Tower
	//AFreakyJeff* FreakyJeff = GetWorld()->SpawnActor<AFreakyJeff>
	//	(AFreakyJeff::StaticClass());
	//FreakyJeff->SetClockTower(ClockTower);
	////Spawn the third Subscriber and set its Clock Tower
	//AFreakySue* FreakySue = GetWorld()->SpawnActor<AFreakySue>
	//	(AFreakySue::StaticClass());
	//FreakySue->SetClockTower(ClockTower);
	//Change the time of the Clock Tower, so the Subscribers can execute their
	TorreControl->SetTimeOfDay("Morning");
	TorreControl->SetTimeOfDay("Midday");
	TorreControl->SetTimeOfDay("Evening");
}
// Called every frame
void AObserver_Main::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}
