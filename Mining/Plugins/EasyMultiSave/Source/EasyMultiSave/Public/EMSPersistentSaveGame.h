// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "FSaveSlotInfo.h"
#include "GameFramework/SaveGame.h"
#include "EMSPersistentSaveGame.generated.h"

/**
 * 
 */
UCLASS(Blueprintable)
class EASYMULTISAVE_API UEMSPersistentSaveGame : public USaveGame {
	GENERATED_BODY()
public:
	UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
	FSaveSlotInfo SlotInfo;
    
	UEMSPersistentSaveGame();
};
