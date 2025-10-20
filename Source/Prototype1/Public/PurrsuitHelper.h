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

	UFUNCTION(BlueprintCallable, Category = "Purrsuit Tools")
	static TArray<AStaticMeshActor*> SortHexagonArray(const TArray<AStaticMeshActor*>& In, int32 length);

	UFUNCTION(BlueprintCallable, Category = "Purrsuit Tools")
	static FVector2D GetPlayerScreenCenter(APlayerController* player);
};
