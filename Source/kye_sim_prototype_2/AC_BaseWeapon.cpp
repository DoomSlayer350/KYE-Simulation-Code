// Fill out your copyright notice in the Description page of Project Settings.


#include "AC_BaseWeapon.h"

// Sets default values for this component's properties
UAC_BaseWeapon::UAC_BaseWeapon()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = true;

	// ...
}


// Called when the game starts
void UAC_BaseWeapon::BeginPlay()
{
	Super::BeginPlay();
	
}


// Called every frame
void UAC_BaseWeapon::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	// ...
}

void GetAttackMontage(UInputAction* InputAction, TMap<UInputAction*, UPDS_attack*> StarterAttacks, TMap<UAnimMontage*, UPDS_attack*> ComboAttacks)
{
	if (IsValid(InputAction))
	{

		UAnimMontage* StarterAttack = StarterAttacks.Find(InputAction)->attack_anim_montage;
		AnimInstance->Montage_Play(StarterAttack);

	} 
	else
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, TEXT("AttackMontage is not valid!"));
	}
}

void UAC_BaseWeapon::PlayAttackMontage(UAnimMontage* AttackMontage, float PlayRate)
{
	GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, TEXT("called!"));
	if (IsValid(AttackMontage))
	{
		AnimInstance->Montage_Play(AttackMontage, PlayRate);
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, TEXT("Playing!"));
	}
	else
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, TEXT("AttackMontage is not valid!"));	
	}
	return;
}

