// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "PlayerWidget3.generated.h"

/**
 * 
 */
UCLASS()
class GAMPROJECT_API UPlayerWidget3 : public UUserWidget
{
	GENERATED_BODY()
	
	// function to update progress bars for health, hunger, and stamina
	public:
		UFUNCTION(BlueprintImplementableEvent)
			void UpdateBars(float Health1, float Hunger1, float Stamina1);
};
