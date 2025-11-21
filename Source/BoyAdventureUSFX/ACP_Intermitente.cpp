#include "ACP_Intermitente.h"

AACP_Intermitente::AACP_Intermitente()
{
    TipoComponente = ETipoComponentePlataforma::TCP_Intermitente;
    PrimaryActorTick.bCanEverTick = true; // Activa su Tick

    TiempoVisible = 2.0f;
    TiempoOculta = 1.5f;
}

// Comportamiento de Grupo: No hace nada, pero debe existir
void AACP_Intermitente::activarComportamiento()
{
    // Esta plataforma no se puede "activar", siempre esta en su ciclo
}

// Comportamiento Individual: Aparecer y Desaparecer
void AACP_Intermitente::TickComportamiento(float DeltaTime)
{
    float TiempoTotalCiclo = TiempoVisible + TiempoOculta;
    float TiempoActual = fmod(GetWorld()->GetTimeSeconds(), TiempoTotalCiclo);

    if (TiempoActual < TiempoVisible)
    {
        MallaComponentePlataforma->SetVisibility(true);
        SetActorEnableCollision(true);
    }
    else
    {
        MallaComponentePlataforma->SetVisibility(false);
        SetActorEnableCollision(false);
    }
}

void AACP_Intermitente::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
    TickComportamiento(DeltaTime); // Llama a su logica
}