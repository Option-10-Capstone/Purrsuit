// Fill out your copyright notice in the Description page of Project Settings.


#include "PurrsuitHelper.h"
#include "UObject/NameTypes.h"
#include "Containers/Array.h"
#include "Engine/StaticMeshActor.h"

// Jerry
bool UPurrsuitHelper::IsEditor() {
#if WITH_EDITOR
	return true;
#else
	return false;
#endif
}

// Jerry
TArray<AStaticMeshActor*> UPurrsuitHelper::SortHexagonArray(const TArray<AStaticMeshActor*>& In, int32 length) {
	TArray<AStaticMeshActor*> outArray = In;

	// If changed and parameters are needed, add variables into the lambda so [length, ...]
	outArray.Sort([length](const AStaticMeshActor & A, const AStaticMeshActor & B) {
		FString unsorted = A.GetName();
		FString sorted = B.GetName();

		FString lastUnsorted = unsorted.Right(length);
		FString lastSorted = sorted.Right(length);

		int32 numUnsorted = FCString::Atoi(*lastUnsorted);
		int32 numSorted = FCString::Atoi(*lastSorted);

		return numUnsorted < numSorted;
	});

	return outArray;
}

FVector2D UPurrsuitHelper::GetPlayerScreenCenter(APlayerController* player) {
	if (player && player->GetLocalPlayer()->ViewportClient) {
		FViewport* viewport = player->GetLocalPlayer()->ViewportClient->Viewport;
		if (viewport) {
			FVector2D size = viewport->GetSizeXY();
			return size / 2.0f;
		}
	}
	
	return FVector2D(0, 0);
}
