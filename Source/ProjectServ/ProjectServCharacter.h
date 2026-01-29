// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "ProjectServCharacter.generated.h"

UCLASS(Blueprintable)
class AProjectServCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	AProjectServCharacter();

	virtual void Tick(float DeltaSeconds) override;

	// 카메라 컴포넌트를 반환
	FORCEINLINE class UCameraComponent* GetTopDownCameraComponent() const { return TopDownCameraComponent; }
	// 카메라 붐이라고도 불리는 스프링 암을 반환
	FORCEINLINE class USpringArmComponent* GetCameraBoom() const { return CameraBoom; }

	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

private:
	// 탑다운 카메라 선언
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = Camera, meta = (AllowPrivateAccess = "true"))
	class UCameraComponent* TopDownCameraComponent;

	// 카메라를 캐릭터에 부착해주는 스프링암 선언
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = Camera, meta = (AllowPrivateAccess = "true"))
	class USpringArmComponent* CameraBoom;

	void MoveForward(float AxisValue);
	void MoveRight(float AxisValue);
};

