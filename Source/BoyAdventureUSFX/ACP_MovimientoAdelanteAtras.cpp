// Archivo: CP_MovimientoAdelanteAtras.cpp (CORREGIDO)
#include "ACP_MovimientoAdelanteAtras.h"

AACP_MovimientoAdelanteAtras::AACP_MovimientoAdelanteAtras()
{
    // --- 1. CORRECCION DEL TYPO ---
    TipoComponente = ETipoComponentePlataforma::TCP_MovimientoAdelanteAtras;

    PrimaryActorTick.bCanEverTick = true; // Activa su Tick

    // Valores por defecto para la logica "ping-pong"
    bEnMovimiento = true;
    DistanciaPositivaY = 300.0f;
    DistanciaNegativaY = 300.0f;
    Velocidad = 100.0f; // 100 unidades por segundo

    DireccionActualY = 1.0f; // Empezamos moviendonos en direccion positiva
}

// COMPORTAMIENTO DE GRUPO: Pausar/Reanudar movimiento
void AACP_MovimientoAdelanteAtras::activarComportamiento()
{
    bEnMovimiento = !bEnMovimiento; // Invierte el estado
}

// COMPORTAMIENTO INDIVIDUAL: Moverse en Eje Y (Logica Ping-Pong A-B)
void AACP_MovimientoAdelanteAtras::TickComportamiento(float DeltaTime)
{
    if (!bEnMovimiento) return; // Si esta pausada, no hacer nada

    // 1. Obtenemos la posicion actual
    FVector PosicionActual = GetActorLocation();

    // 2. Calculamos el nuevo movimiento basado en DeltaTime
    // (Esto es independiente de los frames)
    PosicionActual.Y += DireccionActualY * Velocidad * DeltaTime;

    // 3. Comprobamos los limites (Punto A y Punto B)
    // El 'punto B' es posicionInicial + DistanciaPositiva
    if (PosicionActual.Y >= posicionInicial.Y + DistanciaPositivaY)
    {
        // Hemos llegado al limite positivo, revertir
        DireccionActualY = -1.0f;
        // Ajustamos la posicion para que no se "pase" del limite
        PosicionActual.Y = posicionInicial.Y + DistanciaPositivaY;
    }
    // El 'punto A' es posicionInicial - DistanciaNegativa
    else if (PosicionActual.Y <= posicionInicial.Y - DistanciaNegativaY)
    {
        // Hemos llegado al limite negativo, revertir
        DireccionActualY = 1.0f;
        // Ajustamos la posicion
        PosicionActual.Y = posicionInicial.Y - DistanciaNegativaY;
    }

    // 4. Aplicamos la nueva posicion
    SetActorLocation(PosicionActual);
}

void AACP_MovimientoAdelanteAtras::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
    TickComportamiento(DeltaTime); // Llama a su logica
}