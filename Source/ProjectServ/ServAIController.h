// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AIController.h"
#include "ServAIController.generated.h"

/**
 * 
 */
UCLASS()
class PROJECTSERV_API AServAIController : public AAIController
{
	GENERATED_BODY()

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaSeconds) override;

	UPROPERTY(EditAnywhere)
		class UBehaviorTree* AIBehavior;

};
