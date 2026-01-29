// Fill out your copyright notice in the Description page of Project Settings.


#include "ServAIController.h"
#include "Kismet/GameplayStatics.h"
#include "BehaviorTree/BlackBoardComponent.h"

void AServAIController::BeginPlay()
{
	Super::BeginPlay();

	
	// APawn* PlayerPawn = UGameplayStatics::GetPlayerPawn(GetWorld(), 0);
	// MoveToActor(PlayerPawn, 20);

}

void AServAIController::Tick(float DeltaSeconds)
{
	Super::Tick(DeltaSeconds);

	if (AIBehavior != nullptr)
	{
		RunBehaviorTree(AIBehavior);

		APawn* PlayerPawn = UGameplayStatics::GetPlayerPawn(GetWorld(), 0);

		GetBlackboardComponent()->SetValueAsVector(TEXT("PlayerLocation"), PlayerPawn->GetActorLocation());
		GetBlackboardComponent()->SetValueAsVector(TEXT("DoorLocation"), FVector(-435.0, 2505.0, 1225));
	}

}
