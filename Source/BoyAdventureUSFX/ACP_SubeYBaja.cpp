// Archivo: CP_SubeYBaja.cpp
#include "ACP_SubeYBaja.h"

AACP_SubeYBaja::AACP_SubeYBaja()
{
    TipoComponente = ETipoComponentePlataforma::TCP_SubeYBaja;
    AlturaMovimiento = 200.0f;
    Velocidad = 0.8f;

    // 1. Activamos el Tick (la madre lo tenia apagado)
    PrimaryActorTick.bCanEverTick = true;
}

// 2. Implementacion de 'activar' (no hace nada)
void AACP_SubeYBaja::activarComportamiento()
{
    // Esta plataforma no tiene un comportamiento de grupo
    // pero DEBE implementarlo.
}

// 3. Implementacion de 'Tick'
void AACP_SubeYBaja::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
    // Llama a su comportamiento individual
    TickComportamiento(DeltaTime);
}

// 4. Comportamiento individual (tu logica)
void AACP_SubeYBaja::TickComportamiento(float DeltaTime)
{
    FVector NuevaPosicion = posicionInicial;
    float Desplazamiento = FMath::Sin(GetWorld()->GetTimeSeconds() * Velocidad) * AlturaMovimiento;
    NuevaPosicion.Z += Desplazamiento;
    SetActorLocation(NuevaPosicion);
}