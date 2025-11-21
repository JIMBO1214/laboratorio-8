#include "ConstructorPlataformaConcreto.h"
#include "Plataforma.h"         // El Producto
#include "Engine/World.h"
#include "GameFramework/Actor.h"

// --- ¡¡INCLUIMOS TODOS LOS COMPONENTES (Ingredientes)!! ---
// El Builder es el unico que necesita saber esto.
#include "ACP_Normal.h"
#include "ACP_MovimientoAdelanteAtras.h" 
#include "ACP_SubeYBaja.h"
#include "ACP_Intermitente.h"
#include "ACP_EfectoFuego.h"

// Paso 1: Spawnea el "edificio" APlataforma vacio
void UConstructorPlataformaConcreto::CrearPlataformaBase(UWorld* World, FVector Posicion)
{
    if (!World) return;
    PlataformaEnConstruccion = World->SpawnActor<APlataforma>(APlataforma::StaticClass(), Posicion, FRotator::ZeroRotator);

    if (PlataformaEnConstruccion)
    {
        // Le damos al edificio su posicion inicial
        PlataformaEnConstruccion->posicionInicial = Posicion;
    }
}

// Paso 2: Construye un piso (AQUI ESTA LA LOGICA FACTORY)
void UConstructorPlataformaConcreto::ConstruirPiso(int NumeroDePiso, int Cantidad, ETipoComponentePlataforma Tipo)
{
    if (!PlataformaEnConstruccion) return;

    UWorld* const World = PlataformaEnConstruccion->GetWorld();
    if (!World) return;

    // Obtenemos las metricas del edificio
    float ancho = PlataformaEnConstruccion->anchoComponente;
    float sep = PlataformaEnConstruccion->separacionComponentes;
    float alto = PlataformaEnConstruccion->altoComponente;
    float altoPiso = PlataformaEnConstruccion->altoEntrePisos;
    FVector posBase = PlataformaEnConstruccion->posicionInicial;

    int i = NumeroDePiso - 1; // Para el calculo

    for (int j = 0; j < Cantidad; j++)
    {
        FVector posComponente = posBase + FVector(j * (ancho + sep), 0.f, i * (alto + altoPiso));
        int llave = (NumeroDePiso) * 100 + j; // Tu llave unica (Piso * 100 + j)

        AComponentePlataforma* NuevoComponente = nullptr;

        // --- AQUI ESTA TU ANTIGUO "FACTORY METHOD" ---
        // Ha sido movido aqui, dentro del Builder
        switch (Tipo)
        {
        case ETipoComponentePlataforma::TCP_Normal:
            NuevoComponente = World->SpawnActor<AACP_Normal>(AACP_Normal::StaticClass(), posComponente, FRotator::ZeroRotator);
            break;
        case ETipoComponentePlataforma::TCP_MovimientoAdelanteAtras:
            NuevoComponente = World->SpawnActor<AACP_MovimientoAdelanteAtras>(AACP_MovimientoAdelanteAtras::StaticClass(), posComponente, FRotator::ZeroRotator);
            break;
        case ETipoComponentePlataforma::TCP_SubeYBaja:
            NuevoComponente = World->SpawnActor<AACP_SubeYBaja>(AACP_SubeYBaja::StaticClass(), posComponente, FRotator::ZeroRotator);
            break;
        case ETipoComponentePlataforma::TCP_Intermitente:
            NuevoComponente = World->SpawnActor<AACP_Intermitente>(AACP_Intermitente::StaticClass(), posComponente, FRotator::ZeroRotator);
            break;
        case ETipoComponentePlataforma::TCP_EfectoFuego:
            NuevoComponente = World->SpawnActor<AACP_EfectoFuego>(AACP_EfectoFuego::StaticClass(), posComponente, FRotator::ZeroRotator);
            break;
        default:
            NuevoComponente = World->SpawnActor<AACP_Normal>(AACP_Normal::StaticClass(), posComponente, FRotator::ZeroRotator);
            break;
        }

        // El Builder le "entrega" el componente al edificio
        PlataformaEnConstruccion->AgregarComponente(NuevoComponente, llave);
    }

    // Finalmente, le decimos al edificio cuantos componentes hay en este piso
    // (para que EliminarComponenteAleatorio funcione)
    PlataformaEnConstruccion->RegistrarPiso(NumeroDePiso, Cantidad);
}

// Paso 3: Devolver el producto terminado
APlataforma* UConstructorPlataformaConcreto::ObtenerPlataforma()
{
    return PlataformaEnConstruccion;
}