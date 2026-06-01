	// Fill out your copyright notice in the Description page of Project Settings.


#include "Food.h"
#include "SnakeBase.h"
#include "SnakeGameGameModeBase.h"
#include "Kismet/GameplayStatics.h"






// Sets default values
AFood::AFood()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AFood::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AFood::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AFood::Interact(AActor * Interactor, bool bIsHead)
{
	if (bIsHead)
	{
		auto Snake = Cast<ASnakeBase>(Interactor);
		if (IsValid(Snake))
		{
			Snake->AddSnakeElement();
			UWorld* World = GetWorld();

			ASnakeGameGameModeBase* GameMode = Cast<ASnakeGameGameModeBase>(UGameplayStatics::GetGameMode(World));

			FVector min = FVector(-680.0f, -1320.0f, -10.0f);
			FVector max = FVector(700.0f, 1330.0f, -10.0f);

			FVector NewLocation = GameMode->GenerateRandomFoodPosition(min, max);
			World->SpawnActor<AFood>(this->GetClass(), NewLocation, FRotator::ZeroRotator);
			Destroy();
				
		}
	}
}

