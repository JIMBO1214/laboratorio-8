#include "ACP_EfectoFuego.h"
#include "Particles/ParticleSystemComponent.h"

AACP_EfectoFuego::AACP_EfectoFuego()
{
    TipoComponente = ETipoComponentePlataforma::TCP_EfectoFuego;
    // Esta clase NO necesita Tick
    PrimaryActorTick.bCanEverTick = false;

    SistemaDeFuego = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("SistemaDeFuego"));
    SistemaDeFuego->SetupAttachment(RootComponent);

    static ConstructorHelpers::FObjectFinder<UParticleSystem> Particulas(TEXT("/Game/StarterContent/Particles/P_Fire.P_Fire"));
    if (Particulas.Succeeded())
    {
        SistemaDeFuego->SetTemplate(Particulas.Object);
    }
    SistemaDeFuego->bAutoActivate = true;
}

// Comportamiento de Grupo: Activar/Desactivar el fuego
void AACP_EfectoFuego::activarComportamiento()
{
    if (SistemaDeFuego->IsActive())
    {
        SistemaDeFuego->Deactivate();
    }
    else
    {
        SistemaDeFuego->Activate(true);
    }
}

// Comportamiento Individual: No hace nada en Tick
void AACP_EfectoFuego::TickComportamiento(float DeltaTime)
{
    // No hace nada en Tick
}

// No hay funcion Tick()