// Copyright Epic Games, Inc. All Rights Reserved.

#include "BoyAdventureUSFXGameMode.h"
#include "BoyAdventureUSFXCharacter.h"
#include "UObject/ConstructorHelpers.h"
#include "ObstaculoPared.h"
#include "ParedMetal.h"
#include "TrampaSierra.h"
#include "Enemigo.h"
#include "Enemigo1.h"
#include "Enemigo2.h"
#include "Enemigo3.h"
#include "Enemigo4.h"
#include "Enemigo5.h"
#include "Enemigo_6.h"
#include "Enemigo7.h"
#include "Enemigo8.h"
#include "Enemigo9.h"
#include "Enemigo10.h"
#include "Engine/World.h"
#include "Obstaculo.h"
#include "ObstaculoPiso.h"
#include "PisoLento.h"
#include "Plataforma.h"
#include "ComponentePlataforma.h"
#include "Kismet/GameplayStatics.h" // Necesario para UGameplayStatics
#include "TimerManager.h"         // Necesario para el Timer
//#include "Plataforma.h"         // <-- 1. ¡INCLUIMOS LA FABRICA!
#include "TiposPlataforma.h"      // <-- 2. ¡INCLUIMOS EL MENU (enum)!
#include "DirectorDeConstruccion.h"
#include "ConstructorPlataformaConcreto.h"
//#include "Plataforma.h"
//#include "TimerManager.h" // Para el Timer

ABoyAdventureUSFXGameMode::ABoyAdventureUSFXGameMode()
{
    // set default pawn class to our Blueprinted character
    static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPersonCPP/Blueprints/ThirdPersonCharacter"));
    if (PlayerPawnBPClass.Class != NULL)
    {
        DefaultPawnClass = PlayerPawnBPClass.Class;
    }
};

void ABoyAdventureUSFXGameMode::BeginPlay()
{
    Super::BeginPlay();
    // Verifica que el mundo esté disponible
    UWorld* Mundo = GetWorld();
    
    if (Mundo)
    {

        UE_LOG(LogTemp, Warning, TEXT("GameMode Iniciado. Llamando a la Fachada."));

        // --- ¡¡ESTO ES TODO!! ---
        // 1. Creamos la "Recepcionista"
        NivelManager = NewObject<UNivelManagerFacade>();

        // 2. Le damos la unica orden: "¡Empieza!"
        NivelManager->IniciarConstruccionDelMundo(GetWorld());

        // (Todo el codigo anterior de 30 lineas de Builders
        // y Timers se ha ido de aqui)
        //esto es el builder pero lo reemplzamos solo con facade
        //// 1. Creamos al Director (Arquitecto)
        //Director = NewObject<UDirectorDeConstruccion>();

        //// --- CONSTRUIR LA PRIMERA PLATAFORMA ---
        //UConstructorPlataformaConcreto* BuilderFuego = NewObject<UConstructorPlataformaConcreto>();
        //Director->SetBuilder(BuilderFuego);
        //Director->ConstruirNivelDeFuego(FVector(0, 0, 100)); // En esta posicion
        //PlataformasConstruidas.Add(BuilderFuego->ObtenerPlataforma());

        //// --- CONSTRUIR LA SEGUNDA PLATAFORMA ---
        //UConstructorPlataformaConcreto* BuilderMovil = NewObject<UConstructorPlataformaConcreto>();
        //Director->SetBuilder(BuilderMovil);
        //Director->ConstruirNivelMovil(FVector(0, 2000, 100)); // En otra posicion
        //PlataformasConstruidas.Add(BuilderMovil->ObtenerPlataforma());

        //// --- CONSTRUIR LA TERCERA PLATAFORMA ---
        //UConstructorPlataformaConcreto* BuilderMixto = NewObject<UConstructorPlataformaConcreto>();
        //Director->SetBuilder(BuilderMixto);
        //Director->ConstruirNivelMixto(FVector(0, 4000, 100)); // En otra posicion
        //PlataformasConstruidas.Add(BuilderMixto->ObtenerPlataforma());


        //// --- Iniciamos el Timer para dar ordenes (como antes) ---
        //GetWorld()->GetTimerManager().SetTimer(
        //    TimerHandle_OrdenDeGrupo,
        //    this,
        //    &ABoyAdventureUSFXGameMode::EjecutarOrdenAleatoria,
        //    7.0f,
        //    true
        //);
        //UE_LOG(LogTemp, Warning, TEXT("GameMode Iniciado. Contratando Fabrica..."));

        //// --- 3. CONTRATACION 100% C++ ---
        //// "Contratamos" (Spawneamos) la fabrica APlataforma.
        //// No necesitamos buscarla ni asignarla en Blueprints.
        //// La creamos en el origen del mundo (0,0,0).
        //FabricaDePlataformas = GetWorld()->SpawnActor<APlataforma>(
        //    APlataforma::StaticClass(),
        //    FVector::ZeroVector,
        //    FRotator::ZeroRotator
        //);

        //// 4. Verificamos que la contratacion fue exitosa
        //if (FabricaDePlataformas)
        //{
        //    UE_LOG(LogTemp, Warning, TEXT("¡Fabrica contratada y conectada!"));

        //    // --- 5. INICIAMOS EL TEMPORIZADOR ---
        //    // Llamar a "EjecutarOrdenAleatoria" cada 7 segundos.
        //    GetWorld()->GetTimerManager().SetTimer(
        //        TimerHandle_OrdenDeGrupo,
        //        this,
        //        &ABoyAdventureUSFXGameMode::EjecutarOrdenAleatoria,
        //        7.0f,
        //        true
        //    );
        //}
        //else
        //{
        //    UE_LOG(LogTemp, Error, TEXT("¡¡ERROR!! El Spawn de la Fabrica APlataforma fallo."));
        //}
       /* Plataforma01 = Mundo->SpawnActor<APlataforma>(APlataforma::StaticClass());
        if (Plataforma01)
        {
            Plataforma01->setAltoEntrePisos(200.f);
            Plataforma01->setAltoComponente(20.f);
            Plataforma01->setAnchoComponente(200.f);
            Plataforma01->setProfundidadComponente(100.f);
            Plataforma01->setSeparacionComponentes(50.f);
            Plataforma01->setPosicionInicial(FVector(-700.f, -300.f, 250.f));
            Plataforma01->generarPlataforma();

        }*/
        //    FVector UTS01(100.0f, -500.0f, 500.0f); // Ajusta según tu escena
        //    FRotator RTS01(0.0f, 0.0f, 0.0f);

        //    ts01 = Mundo->SpawnActor<ATrampaSierra>(ATrampaSierra::StaticClass(), UTS01, RTS01);

        //    if (ts01)
        //    {
        //        UE_LOG(LogTemp, Warning, TEXT("trampa sierra 01 creada exitosamente"));
        //    }

        //    FVector UTS02(400.0f, -500.0f, 400.0f); // Ajusta según tu escena
        //    FRotator RTS02(0.0f, 0.0f, 0.0f);

        //    ts02 = Mundo->SpawnActor<ATrampaSierra>(ATrampaSierra::StaticClass(), UTS02, RTS02);

        //    if (ts02)
        //    {
        //        UE_LOG(LogTemp, Warning, TEXT("trampa sierra 02 creada exitosamente"));
        //    }


        //    // Define la ubicación y rotación del obstáculo
        //    FVector Ubicacion(0.0f, 0.0f, 400.0f); // Ajusta según tu escena
        //    FRotator Rotacion(0.0f, 0.0f, 0.0f);

        //    // Spawnea el actor
        //    FActorSpawnParameters ParametrosSpawn;
        //    ParametrosSpawn.Owner = this;
        //    ParametrosSpawn.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AdjustIfPossibleButAlwaysSpawn;

        //    Obstaculo = Mundo->SpawnActor<AObstaculoPared>(AObstaculoPared::StaticClass(), Ubicacion, Rotacion, ParametrosSpawn);

        //    if (Obstaculo)
        //    {

        //        UE_LOG(LogTemp, Warning, TEXT("Obstáculo creado exitosamente"));
        //    }

        //    // Define la ubicación y rotación del obstáculo
        //    FVector Ubicacion01(200.0f, -300.0f, 400.0f); // Ajusta según tu escena
        //    FRotator Rotacion02(0.0f, 0.0f, 0.0f);

        //    ParedMetal01 = Mundo->SpawnActor<AParedMetal>(AParedMetal::StaticClass(), Ubicacion, Rotacion);
        //}

        //GetWorld()->GetTimerManager().SetTimer(
        //    MovimientoTimer,
        //    this,
        //    &ABoyAdventureUSFXGameMode::MoverActorAleatoriamente,
        //    Intervalo,
        //    true
       //);



       //


        //CrearEnemigos();
    };
    //GetWorld()->GetTimerManager().SetTimer(
    //    TimerMoverComponente,                     // Handle del timer
    //    this,                                     // Objeto que tiene la función
    //    &ABoyAdventureUSFXGameMode::MoverComponentePlataforma, // Función a llamar
    //    3.0f,                                     // Intervalo (3 segundos)
    //    true                                      // Loop, se repite
    //);

};
//void ABoyAdventureUSFXGameMode::CrearEnemigos()
//{
//    if (!GetWorld()) return;
//    Enemigos.Empty();
//
//    FVector PosicionInicial(-500.f, 0.f, 300.f); // Ajusta Z según tu nivel
//    float EspaciadoY = 200.f;
//    float EspaciadoX = 200.0f;
//
//    // Array de clases de enemigos
//    TArray<TSubclassOf<AEnemigo>> ClasesEnemigos = {
//        AEnemigo1::StaticClass(),
//        AEnemigo2::StaticClass(),
//        AEnemigo3::StaticClass(),
//        AEnemigo4::StaticClass(),
//        AEnemigo5::StaticClass(),
//        AEnemigo_6::StaticClass(),
//        AEnemigo7::StaticClass(),
//        AEnemigo8::StaticClass(),
//        AEnemigo9::StaticClass(),
//        AEnemigo10::StaticClass()
//    };
//
//
//    for (int32 i = 0; i < ClasesEnemigos.Num(); ++i)
//    {
//        UClass* Clase = ClasesEnemigos[i].Get();
//        if (!Clase)
//        {
//            UE_LOG(LogTemp, Warning, TEXT("CrearEnemigos: Clase en índice %d es NULL"), i);
//            if (GEngine) GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Yellow, FString::Printf(TEXT("Clase enemigo %d NULL"), i));
//            continue;
//        }
//
//        // Distribuir en X y Y para evitar solapamientos
//        float OffsetX = i * EspaciadoX;
//        float OffsetY = ((i % 2 == 0) ? 1 : -1) * (i / 2) * EspaciadoY;
//        FVector SpawnLocation = PosicionInicial + FVector(OffsetX, OffsetY, 0.f);
//        FRotator SpawnRotation = FRotator::ZeroRotator;
//
//        FActorSpawnParameters Params;
//        Params.Owner = this;
//        Params.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
//
//        AEnemigo* NuevoEnemigo = GetWorld()->SpawnActor<AEnemigo>(Clase, SpawnLocation, SpawnRotation, Params);
//        if (NuevoEnemigo)
//        {
//            Enemigos.Add(NuevoEnemigo);
//            UE_LOG(LogTemp, Log, TEXT("Enemigo %s creado en %s"), *Clase->GetName(), *SpawnLocation.ToString());
//            if (GEngine) GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Green, FString::Printf(TEXT("Enemigo %s creado"), *Clase->GetName()));
//        }
//        else
//        {
//            UE_LOG(LogTemp, Error, TEXT("Fallo al crear enemigo %s en %s"), *Clase->GetName(), *SpawnLocation.ToString());
//            if (GEngine) GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, FString::Printf(TEXT("Fallo crear %s"), *Clase->GetName()));
//        }
//    }
//}
//
//




//void ABoyAdventureUSFXGameMode::MoverActorAleatoriamente()
//{
//    FVector PosicionActual = Obstaculo->GetActorLocation();
//
//    float NuevoX = FMath::RandRange(-RangoMovimiento.X, RangoMovimiento.X);
//    float NuevoY = FMath::RandRange(-RangoMovimiento.Y, RangoMovimiento.Y);
//
//    FVector NuevaPosicion = FVector(NuevoX, NuevoY, PosicionActual.Z);
//
//    Obstaculo->SetActorLocation(NuevaPosicion);
//
//    // Obtén el actor principal del mundo  
//    /*AActor* OwnerActor = Cast<AActor>(GetOwner());
//    if (OwnerActor)
//    {
//        FVector PosicionActual = OwnerActor->GetActorLocation();
//
//        float NuevoX = FMath::RandRange(-RangoMovimiento.X, RangoMovimiento.X);
//        float NuevoY = FMath::RandRange(-RangoMovimiento.Y, RangoMovimiento.Y);
//
//        FVector NuevaPosicion = FVector(NuevoX, NuevoY, PosicionActual.Z);
//
//        OwnerActor->SetActorLocation(NuevaPosicion);
//    }  */
//}

//void ABoyAdventureUSFXGameMode::MoverComponentePlataforma()
//{
//    GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Green, TEXT("Eliminando componente plataforma"));
//
//    if (Plataforma01)
//    {
//       // Plataforma01->MoverComponenteAleatorio();
//    }
//};
// --- 6. DAR ORDENES (Esta funcion es IDENTICA a la anterior) ---
//void ABoyAdventureUSFXGameMode::EjecutarOrdenAleatoria()
//{
//    if (!FabricaDePlataformas) { return; } // Chequeo de seguridad
//
//    // Elegimos una orden aleatoria (del 0 al 2)
//    int32 OrdenAleatoria = FMath::RandRange(0, 2);
//
//    UE_LOG(LogTemp, Warning, TEXT("--- GameMode: Ejecutando Orden Aleatoria %d ---"), OrdenAleatoria);
//
//    switch (OrdenAleatoria)
//    {
//    case 0:
//        // ORDEN: ¡Activar todas las plataformas de FUEGO!
//        FabricaDePlataformas->ActivarComportamientoDeTipo(ETipoComponentePlataforma::TCP_EfectoFuego);
//        break;
//
//    case 1:
//        // ORDEN: ¡Activar (pausar/reanudar) las plataformas A-B!
//        FabricaDePlataformas->ActivarComportamientoDeTipo(ETipoComponentePlataforma::TCP_MovimientoAdelanteAtras);
//        break;
//
//    case 2:
//        // ORDEN: ¡Destruir un componente al azar!
//        FabricaDePlataformas->EliminarComponenteAleatorio();
//        break;
//    }
//}



//reemplzamos todo este codigo con el facade
//void ABoyAdventureUSFXGameMode::EjecutarOrdenAleatoria()
//{
//    if (PlataformasConstruidas.Num() == 0) return;
//
//    // Elegimos una plataforma al azar
//    int32 IndexPlataforma = FMath::RandRange(0, PlataformasConstruidas.Num() - 1);
//    APlataforma* PlataformaAleatoria = PlataformasConstruidas[IndexPlataforma];
//
//    if (!PlataformaAleatoria) return;
//
//    // Elegimos una orden al azar
//    int32 OrdenAleatoria = FMath::RandRange(0, 2);
//
//    UE_LOG(LogTemp, Warning, TEXT("--- GameMode: Ejecutando Orden %d en Plataforma %d ---"), OrdenAleatoria, IndexPlataforma);
//
//    switch (OrdenAleatoria)
//    {
//    case 0:
//        // ORDEN: ¡Activar todas las plataformas de FUEGO!
//        PlataformaAleatoria->ActivarComportamientoDeTipo(ETipoComponentePlataforma::TCP_EfectoFuego);
//        break;
//
//    case 1:
//        // ORDEN: ¡Activar (pausar/reanudar) las plataformas A-B!
//        PlataformaAleatoria->ActivarComportamientoDeTipo(ETipoComponentePlataforma::TCP_MovimientoAdelanteAtras);
//        break;
//
//    case 2:
//        // ORDEN: ¡Destruir un componente al azar!
//        PlataformaAleatoria->EliminarComponenteAleatorio();
//        break;
//    }
//};