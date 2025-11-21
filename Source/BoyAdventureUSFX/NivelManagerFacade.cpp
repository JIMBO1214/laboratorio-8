#include "NivelManagerFacade.h"
#include "DirectorDeConstruccion.h"
#include "ConstructorPlataformaConcreto.h"
#include "Plataforma.h"
#include "Engine/World.h" // Para GetWorld()

// Constructor
UNivelManagerFacade::UNivelManagerFacade()
{
    // Creamos al Director (Arquitecto) aqui
    Director = NewObject<UDirectorDeConstruccion>();
}

// --- 1. El "Boton de Encendido" ---
void UNivelManagerFacade::IniciarConstruccionDelMundo(UWorld* World)
{
    if (!World) return;

    UE_LOG(LogTemp, Warning, TEXT("FACADE: Iniciando construccion del mundo..."));

    // --- TODO ESTE CODIGO ESTABA ANTES EN EL GAMEMODE ---

    // --- CONSTRUIR LA PRIMERA PLATAFORMA ---
    UConstructorPlataformaConcreto* BuilderFuego = NewObject<UConstructorPlataformaConcreto>();
    Director->SetBuilder(BuilderFuego);
    Director->ConstruirNivelDeFuego(FVector(0, 0, 100));
    PlataformasConstruidas.Add(BuilderFuego->ObtenerPlataforma());

    // --- CONSTRUIR LA SEGUNDA PLATAFORMA ---
    UConstructorPlataformaConcreto* BuilderMovil = NewObject<UConstructorPlataformaConcreto>();
    Director->SetBuilder(BuilderMovil);
    Director->ConstruirNivelMovil(FVector(0, 2000, 100));
    PlataformasConstruidas.Add(BuilderMovil->ObtenerPlataforma());

    // --- CONSTRUIR LA TERCERA PLATAFORMA ---
    UConstructorPlataformaConcreto* BuilderMixto = NewObject<UConstructorPlataformaConcreto>();
    Director->SetBuilder(BuilderMixto);
    Director->ConstruirNivelMixto(FVector(0, 4000, 100));
    PlataformasConstruidas.Add(BuilderMixto->ObtenerPlataforma());

    // --- Iniciamos el Timer (que ahora es de la Facade) ---
    World->GetTimerManager().SetTimer(
        TimerHandle_OrdenDeGrupo,
        this,
        &UNivelManagerFacade::EjecutarOrdenAleatoria,
        7.0f,
        true
    );
}

// --- 2. La funcion del Timer (robada del GameMode) ---
void UNivelManagerFacade::EjecutarOrdenAleatoria()
{
    if (PlataformasConstruidas.Num() == 0) return;

    // Elegimos una plataforma al azar
    int32 IndexPlataforma = FMath::RandRange(0, PlataformasConstruidas.Num() - 1);
    APlataforma* PlataformaAleatoria = PlataformasConstruidas[IndexPlataforma];

    if (!PlataformaAleatoria) return;

    // Elegimos una orden al azar
    int32 OrdenAleatoria = FMath::RandRange(0, 2);

    UE_LOG(LogTemp, Warning, TEXT("--- FACADE: Ejecutando Orden %d en Plataforma %d ---"), OrdenAleatoria, IndexPlataforma);

    switch (OrdenAleatoria)
    {
    case 0:
        PlataformaAleatoria->ActivarComportamientoDeTipo(ETipoComponentePlataforma::TCP_EfectoFuego);
        break;
    case 1:
        PlataformaAleatoria->ActivarComportamientoDeTipo(ETipoComponentePlataforma::TCP_MovimientoAdelanteAtras);
        break;
    case 2:
        PlataformaAleatoria->EliminarComponenteAleatorio();
        break;
    }
}