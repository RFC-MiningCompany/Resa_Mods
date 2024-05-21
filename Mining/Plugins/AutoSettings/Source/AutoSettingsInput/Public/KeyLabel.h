// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "Blueprint/UserWidget.h"
#include "InputCoreTypes.h"
#include "KeyLabel.generated.h"

/**
 * 
 */
UCLASS()
class AUTOSETTINGSINPUT_API UKeyLabel : public UUserWidget
{
	GENERATED_BODY()

	FText KeyInvalidText;
	FText LabelOverride;
	FKey Key;
	float AxisScale;
	FGameplayTagContainer IconTags;

	void UpdateKeyLabel();
	void OnGlobalKeyIconTagsModified();
	bool HasValidKey();
	bool HasIcon();
	ESlateVisibility GetIconVisibility();
	FSlateBrush GetIconBrush();
	UTexture* GetIcon();
	ESlateVisibility GetDisplayNameVisibility();
	FText GetDisplayName();
};
