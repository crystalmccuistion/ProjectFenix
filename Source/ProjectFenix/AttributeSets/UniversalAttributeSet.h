// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AbilitySystemComponent.h"
#include "AttributeSet.h"
#include "UniversalAttributeSet.generated.h"

/**
 * 
 */
UCLASS()
class PROJECTFENIX_API UUniversalAttributeSet : public UAttributeSet
{
	GENERATED_BODY()
	
public:
	UUniversalAttributeSet();
	
	// Health attributes
	UPROPERTY(BlueprintReadOnly, Category = "Attributes")
	FGameplayAttributeData Health;
	ATTRIBUTE_ACCESSORS_BASIC(UUniversalAttributeSet, Health)
	
	UPROPERTY(BlueprintReadOnly, Category = "Attributes")
	FGameplayAttributeData MaxHealth;
	ATTRIBUTE_ACCESSORS_BASIC(UUniversalAttributeSet, MaxHealth)
	
	// Stamina attributes
	UPROPERTY(BlueprintReadOnly, Category = "Attributes")
	FGameplayAttributeData Stamina; 
	ATTRIBUTE_ACCESSORS_BASIC(UUniversalAttributeSet, Stamina)
	
	UPROPERTY(BlueprintReadOnly, Category = "Attributes")
	FGameplayAttributeData MaxStamina;
	ATTRIBUTE_ACCESSORS_BASIC(UUniversalAttributeSet, MaxStamina)
	
	// Poise attributes
	UPROPERTY(BlueprintReadOnly, Category = "Attributes")
	FGameplayAttributeData Poise; 
	ATTRIBUTE_ACCESSORS_BASIC(UUniversalAttributeSet, Poise)
	
	UPROPERTY(BlueprintReadOnly, Category = "Attributes")
	FGameplayAttributeData MaxPoise;
	ATTRIBUTE_ACCESSORS_BASIC(UUniversalAttributeSet, MaxPoise)
};
