// Archivo: Plataforma.cpp

#include "Plataforma.h"
#include "Engine/World.h"
#include "Math/UnrealMathUtility.h"



//quitamos los includes para aplicar el patron builder
// --- 1. ¡¡INCLUIR LOS PLANOS (HIJAS)!! ---
// (Este era el error de la imagen)
//#include "ACP_Normal.h"
//#include "ACP_MovimientoAdelanteAtras.h" 
//#include "ACP_SubeYBaja.h"
//#include "ACP_Intermitente.h"
//#include "ACP_EfectoFuego.h"

// --- 2. El Constructor (Corregido) ---
APlataforma::APlataforma()
{
    PrimaryActorTick.bCanEverTick = true;

    // --- ASIGNACION DIRECTA (Sin 'set...') ---
    posicionInicial = FVector(100.f, 100.f, 100.f);
    altoEntrePisos = 100.f;
    altoComponente = 20.f;
    anchoComponente = 100.f;
    profundidadComponente = 100.f;
    separacionComponentes = 200.f;

    // ¡¡IMPORTANTE!! El TMap 'mComponentesPorPiso'
    // ya no se inicializa aqui. El Builder lo hara.
    mComponentesPorPiso.Empty();


    //esto que es para factory method no usamos
  /*  mComponentesPorPiso = {
        { 1, 10 },
        { 2, 12 },
        { 3, 5 },
        { 4, 6 },
        { 5, 3 },
        { 6, 30}
    };*/
}


// --- NUEVAS FUNCIONES --- para builder
void APlataforma::AgregarComponente(AComponentePlataforma* Componente, int32 Llave)
{
    if (Componente)
    {
        mComponentesPlataformaTiles.Add(Llave, Componente);
    }
}

void APlataforma::RegistrarPiso(int NumeroDePiso, int Cantidad)
{
    mComponentesPorPiso.Add(NumeroDePiso, Cantidad);
}





// --- 3. BeginPlay ---
void APlataforma::BeginPlay()
{
    Super::BeginPlay();

    //esto es para factory method
 /*   generarPlataforma();*/
}

void APlataforma::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

//patron factory method
//// --- 4. FACTORY METHOD (Corregido) ---
//AComponentePlataforma* APlataforma::CrearComponentePlataforma(ETipoComponentePlataforma Tipo, FVector Posicion, int32 Llave)
//{
//    AComponentePlataforma* NuevoComponente = nullptr;
//    UWorld* const World = GetWorld();
//    if (!World) return nullptr;
//
//    // --- SPAWNACTOR CORRECTO ---
//    // (<Hija> y Hija::StaticClass())
//    switch (Tipo)
//    {
//    case ETipoComponentePlataforma::TCP_Normal:
//        NuevoComponente = World->SpawnActor<AComponentePlataforma>(AACP_Normal::StaticClass(), Posicion, FRotator::ZeroRotator);
//        break;
//
//    case ETipoComponentePlataforma::TCP_MovimientoAdelanteAtras:
//        NuevoComponente = World->SpawnActor<AComponentePlataforma>(AACP_MovimientoAdelanteAtras::StaticClass(), Posicion, FRotator::ZeroRotator);
//        break;
//
//    case ETipoComponentePlataforma::TCP_SubeYBaja:
//        NuevoComponente = World->SpawnActor<AComponentePlataforma>(AACP_SubeYBaja::StaticClass(), Posicion, FRotator::ZeroRotator);
//        break;
//
//    case ETipoComponentePlataforma::TCP_Intermitente:
//        NuevoComponente = World->SpawnActor<AComponentePlataforma>(AACP_Intermitente::StaticClass(), Posicion, FRotator::ZeroRotator);
//        break;
//
//    case ETipoComponentePlataforma::TCP_EfectoFuego:
//        NuevoComponente = World->SpawnActor<AComponentePlataforma>(AACP_EfectoFuego::StaticClass(), Posicion, FRotator::ZeroRotator);
//        break;
//
//    default:
//        NuevoComponente = World->SpawnActor<AComponentePlataforma>(AACP_Normal::StaticClass(), Posicion, FRotator::ZeroRotator);
//        break;
//    }
//
//    if (NuevoComponente)
//    {
//        mComponentesPlataformaTiles.Add(Llave, NuevoComponente);
//    }
//    return NuevoComponente;
//}

//patron factory method
//// --- 5. USAR LA FABRICA (Corregido) ---
//void APlataforma::generarPlataforma()
//{
//    int numeroPisos = mComponentesPorPiso.Num();
//    int numeroComponentesPorPiso = 0;
//
//    for (int i = 0; i < numeroPisos; i++)
//    {
//        numeroComponentesPorPiso = mComponentesPorPiso[i + 1];
//        for (int j = 0; j < numeroComponentesPorPiso; j++)
//        {
//            // --- ASIGNACION DIRECTA (Sin 'get...') ---
//            FVector posicionComponente = posicionInicial + FVector(j * (anchoComponente + separacionComponentes), 0.f, i * (altoComponente + altoEntrePisos));
//            int llave = (i + 1) * 100 + j;
//
//            ETipoComponentePlataforma TipoACrear;
//
//            if (i == 1)
//                TipoACrear = ETipoComponentePlataforma::TCP_MovimientoAdelanteAtras;
//            else if (i == 2)
//                TipoACrear = ETipoComponentePlataforma::TCP_SubeYBaja;
//            else if (i == 3)
//                TipoACrear = ETipoComponentePlataforma::TCP_Intermitente;
//            else if (i == 4)
//                TipoACrear = ETipoComponentePlataforma::TCP_EfectoFuego;
//            else
//                TipoACrear = ETipoComponentePlataforma::TCP_Normal;
//
//            CrearComponentePlataforma(TipoACrear, posicionComponente, llave);
//        }
//    }
//}

// --- 6. COMPORTAMIENTO DE GRUPO ---
void APlataforma::ActivarComportamientoDeTipo(ETipoComponentePlataforma TipoAActivar)
{
    UE_LOG(LogTemp, Warning, TEXT("=== ORDEN DE GRUPO: Activando todas las plataformas de tipo %d ==="), (int8)TipoAActivar);

    for (auto& Par : mComponentesPlataformaTiles)
    {
        AComponentePlataforma* Componente = Par.Value;
        if (Componente && Componente->TipoComponente == TipoAActivar)
        {
            Componente->activarComportamiento();
        }
    }
}


// --- 7. TUS FUNCIONES ORIGINALES ---
AComponentePlataforma* APlataforma::getComponentePlataforma(int _piso, int _numeroComponente)
{
    int llave = _piso * 100 + _numeroComponente;
    if (mComponentesPlataformaTiles.Contains(llave))
    {
        return mComponentesPlataformaTiles[llave];
    }
    return nullptr;
}

void APlataforma::EliminarComponenteAleatorio()
{
    if (mComponentesPlataformaTiles.Num() == 0) return;

    int32 PisoAleatorio = -1;
    int32 ComponenteAleatorio = -1;
    int32 KeySeleccionada = -1;

    if (mComponentesPorPiso.Num() > 0)
    {
        TArray<int32> Pisos;
        mComponentesPorPiso.GetKeys(Pisos);
        int32 IndexPiso = FMath::RandRange(0, Pisos.Num() - 1);
        PisoAleatorio = Pisos[IndexPiso];
        int32 NumComponentes = mComponentesPorPiso[PisoAleatorio];
        if (NumComponentes > 0)
        {
            ComponenteAleatorio = FMath::RandRange(0, NumComponentes - 1);
            KeySeleccionada = PisoAleatorio * 100 + ComponenteAleatorio;
        }
        else { return; }
    }
    else { return; }

    if (mComponentesPlataformaTiles.Contains(KeySeleccionada))
    {
        AComponentePlataforma* componentePlataformaActual = mComponentesPlataformaTiles[KeySeleccionada];
        if (componentePlataformaActual)
        {
            GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, FString::Printf(TEXT("Eliminando componente en piso %d, componente %d (Llave: %d)"), PisoAleatorio, ComponenteAleatorio, KeySeleccionada));
            componentePlataformaActual->Destroy();
            mComponentesPlataformaTiles.Remove(KeySeleccionada);
        }
    }
    else
    {
        GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Yellow, FString::Printf(TEXT("No se encontro componente para eliminar en Llave: %d"), KeySeleccionada));
    }
}