#include "DirectorDeConstruccion.h"

void UDirectorDeConstruccion::SetBuilder(TScriptInterface<IIPlataformaBuilder> Builder)
{
    MiBuilder = Builder;
}

// Receta 1: Nivel de Fuego
void UDirectorDeConstruccion::ConstruirNivelDeFuego(FVector Posicion)
{
    if (!MiBuilder) return;

    // Paso 1: Cimientos
    MiBuilder->CrearPlataformaBase(GWorld, Posicion);

    // Paso 2: Piso 1 (10 normales)
    MiBuilder->ConstruirPiso(1, 10, ETipoComponentePlataforma::TCP_Normal);

    // Paso 3: Piso 2 (5 de fuego)
    MiBuilder->ConstruirPiso(2, 5, ETipoComponentePlataforma::TCP_EfectoFuego);

    // Paso 4: Piso 3 (10 normales)
    MiBuilder->ConstruirPiso(3, 10, ETipoComponentePlataforma::TCP_Normal);
}

// Receta 2: Nivel Movil
void UDirectorDeConstruccion::ConstruirNivelMovil(FVector Posicion)
{
    if (!MiBuilder) return;

    // Paso 1: Cimientos
    MiBuilder->CrearPlataformaBase(GWorld, Posicion);

    // Paso 2: Piso 1 (10 SubeYBaja)
    MiBuilder->ConstruirPiso(1, 10, ETipoComponentePlataforma::TCP_SubeYBaja);

    // Paso 3: Piso 2 (10 AdelanteAtras)
    MiBuilder->ConstruirPiso(2, 10, ETipoComponentePlataforma::TCP_MovimientoAdelanteAtras);
}

// Receta 3: Nivel Mixto
void UDirectorDeConstruccion::ConstruirNivelMixto(FVector Posicion)
{
    if (!MiBuilder) return;

    // Paso 1: Cimientos
    MiBuilder->CrearPlataformaBase(GWorld, Posicion);

    // Paso 2: Piso 1 (5 Intermitentes)
    MiBuilder->ConstruirPiso(1, 5, ETipoComponentePlataforma::TCP_Intermitente);

    // Paso 3: Piso 2 (5 SubeYBaja)
    MiBuilder->ConstruirPiso(2, 5, ETipoComponentePlataforma::TCP_SubeYBaja);
}