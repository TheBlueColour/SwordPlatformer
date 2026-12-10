// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "MyBlueprintFunctionLibrary.generated.h"

class FJsonObject;

/**
 * 
 */
UCLASS()
class SWORDPLATFORMER_API UMyBlueprintFunctionLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:

	// opening json file, read content

	static TSharedPtr<FJsonObject> ReadJson(FString JsonFilePath, bool& bOutSuccess, FString& OutInfoMessage);

	// Jsonfilepath -> path of the json file
	// bOutSuccess -> If action was successful or not
	//OutInfoMessage -> More information about action's results

	static void WriteJson(FString JsonFilePath, TSharedPtr<FJsonObject> JsonObject, bool& boutSuccess, FString& OutInfoMessage);

};
