#pragma once

#include "CoreMinimal.h"

#include "TiposPlataforma.generated.h"
UENUM()
enum class ETipoComponentePlataforma : uint8
{
    TCP_Normal,                 // La nueva clase "Normal"
    TCP_MovimientoAdelanteAtras,          // Comportamiento 1
    TCP_SubeYBaja,              // Comportamiento 2
    TCP_Intermitente,           // Comportamiento 3 (Spawn/Despawn)
    TCP_EfectoFuego             // Comportamiento 4
};