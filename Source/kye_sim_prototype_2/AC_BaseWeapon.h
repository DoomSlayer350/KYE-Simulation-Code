// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "PlayMontageCallbackProxy.h"
#include "InputAction.h"
#include "PDS_attack.h"
#include "Containers/Map.h"
#include "AC_BaseWeapon.generated.h"


UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class KYE_SIM_PROTOTYPE_2_API UAC_BaseWeapon : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UAC_BaseWeapon();

protected:
	// Called when the game starts
	virtual void BeginPlay() override;

	UPROPERTY()
	UPlayMontageCallbackProxy* PlayMontageCallbackProxy;

	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	UAnimInstance* AnimInstance = nullptr;

public:	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

	UFUNCTION(BlueprintCallable)
	void GetAttackMontage(UInputAction* InputAction, TMap<UInputAction*, UPDS_attack*> StarterAttacks, TMap<UAnimMontage*, UPDS_attack*> ComboAttacks);
	UFUNCTION(BlueprintCallable)
	void PlayAttackMontage(UAnimMontage* AttackMontage, float PlayRate = 1.0f);
};
