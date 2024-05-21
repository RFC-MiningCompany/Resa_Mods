// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "Blueprint/UserWidget.h"
#include "InputLabel.generated.h"

/**
 * 
 */
UCLASS()
class AUTOSETTINGSINPUT_API UInputLabel : public UUserWidget
{
	GENERATED_BODY()

	int32 MappingGroup;
	FGameplayTag KeyGroup;
	bool bUsePlayerKeyGroup;
	FGameplayTagContainer IconTags;

	void UpdateLabel();
	void MappingsChanged(APlayerController* Player);
};
