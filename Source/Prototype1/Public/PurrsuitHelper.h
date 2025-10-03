// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "PurrsuitHelper.generated.h"

/**
 * 
 */
UCLASS()
class PROTOTYPE1_API UPurrsuitHelper : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintCallable, Category = "Purrsuit Tools")
	static bool IsEditor();
};
