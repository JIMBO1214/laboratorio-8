#include "Publisher.h"
// Sets default values
APublisher::APublisher()
{
        PrimaryActorTick.bCanEverTick = true;
}
// Called when the game starts or when spawned
void APublisher::BeginPlay()
{
    Super::BeginPlay();
}
// Called every frame
void APublisher::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}
void APublisher::Subscribe(AActor* Subscriber)
{
    //Add the passed Subscriber
    Subscribers.Add(Subscriber);
}
void APublisher::UnSubscribe(AActor* SubscriberToRemove)
{
    //Remove the passed Subscriber
    Subscribers.Remove(SubscriberToRemove);
}
void APublisher::NotifySubscribers()
{
    //Loop for each Subscriber
    for (AActor* Actor : Subscribers)
    {
        //Cast each of them to a concrete Subscriber
        ISubscriber* Sub = Cast<ISubscriber>(Actor);
        if (Sub)
        {
            //Notify each of them that something has changed, so they can execute
                Sub->Update(this);
        }
    }
}
