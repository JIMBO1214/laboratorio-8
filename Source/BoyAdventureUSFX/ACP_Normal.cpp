#include "ACP_Normal.h"

AACP_Normal::AACP_Normal()
{
    // Se identifica
    TipoComponente = ETipoComponentePlataforma::TCP_Normal;
    // Y activa su Tick
    PrimaryActorTick.bCanEverTick = true;
}

// --- ESTAS SON LAS IMPLEMENTACIONES "VACIAS" ---
// Ahora viven aqui, en la hija "Normal", no en la madre.
void AACP_Normal::activarComportamiento()
{
    UE_LOG(LogTemp, Log, TEXT("Plataforma %s: Comportamiento normal activado (no hace nada)."), *GetName());
}

void AACP_Normal::TickComportamiento(float DeltaTime)
{
    // No hace nada
}

void AACP_Normal::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
    // Llama a su propio comportamiento (que esta vacio)
    TickComportamiento(DeltaTime);
}