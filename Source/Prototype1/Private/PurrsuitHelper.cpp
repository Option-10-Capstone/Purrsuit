// Fill out your copyright notice in the Description page of Project Settings.


#include "PurrsuitHelper.h"

bool UPurrsuitHelper::IsEditor() {
#if WITH_EDITOR
	return true;
#else
	return false;
#endif
}
