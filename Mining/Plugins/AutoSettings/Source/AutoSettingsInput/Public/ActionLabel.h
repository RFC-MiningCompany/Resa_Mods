// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "InputLabel.h"
#include "ActionLabel.generated.h"

/**
 * 
 */
UCLASS()
class AUTOSETTINGSINPUT_API UActionLabel : public UInputLabel
{
	GENERATED_BODY()

	FName ActionName;
	TSubclassOf<class UKeyLabel> KeyLabelWidgetClass;
	TSubclassOf<class UWidget> KeySeparatorWidgetClass;
	class UPanelWidget* KeyContainer;
	UKeyLabel* PrimaryKeyLabel;
	UKeyLabel* ShiftLabel;
	UKeyLabel* CtrlLabel;
	UKeyLabel* AltLabel;
	UKeyLabel* CmdLabel;
	UWidget* ShiftSeparator;
	UWidget* CtrlSeparator;
	UWidget* AltSeparator;
	UWidget* CmdSeparator;
};
