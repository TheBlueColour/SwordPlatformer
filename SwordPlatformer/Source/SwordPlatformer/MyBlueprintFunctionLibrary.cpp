// Fill out your copyright notice in the Description page of Project Settings.


#include "MyBlueprintFunctionLibrary.h"
#include "Serialization/JsonSerializer.h" 
#include "ReadWriteForTxtFiles.h"

TSharedPtr<FJsonObject> UMyBlueprintFunctionLibrary::ReadJson(FString JsonFilePath, bool& bOutSuccess, FString& OutInfoMessage) 
{

	FString JsonString = UReadWriteForTxtFiles::ReadStringFromFile(JsonFilePath, bOutSuccess, OutInfoMessage);
	if (!bOutSuccess) {
	
		return nullptr;
	}

	TSharedPtr<FJsonObject> RetJsonObject;

	if (!FJsonSerializer::Deserialize(TJsonReaderFactory<>::Create(JsonString), RetJsonObject)) {
	
		bOutSuccess = false;
		OutInfoMessage = FString::Printf(TEXT("Read Json Failed - Wasn not able to deserialize the json string. Is this the right format? - '%s'"), *JsonString);
		return nullptr;
		
	}

	bOutSuccess = true;
	OutInfoMessage = FString::Printf(TEXT("Read Json Succeeded - '%s'"), *JsonFilePath);
	return RetJsonObject;


}

void UMyBlueprintFunctionLibrary::WriteJson(FString JsonFilePath, TSharedPtr<FJsonObject> JsonObject, bool& bOutSuccess, FString& OutInfoMessage) {

	FString JsonString;

	if (!FJsonSerializer::Serialize(JsonObject.ToSharedRef(), TJsonWriterFactory<>::Create(&JsonString, 0)))
	{
		bOutSuccess = false;
		OutInfoMessage = FString::Printf(TEXT("Write Json failed"));
		return;
	
	
	}

	UReadWriteForTxtFiles::WriteStringToFile(JsonFilePath, JsonString, bOutSuccess, OutInfoMessage);
	if (!bOutSuccess) {
	
		return;
	}

	bOutSuccess = true;
	OutInfoMessage = FString::Printf(TEXT("Write Json Succeeded"), *JsonFilePath);




}

