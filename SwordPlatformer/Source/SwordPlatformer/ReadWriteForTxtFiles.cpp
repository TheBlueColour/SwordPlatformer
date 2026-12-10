// Fill out your copyright notice in the Description page of Project Settings.


#include "ReadWriteForTxtFiles.h"

#include "HAL/PlatformFileManager.h" //Core

#include "Misc/FileHelper.h"

FString UReadWriteForTxtFiles::ReadStringFromFile(FString FilePath, bool& bOutSuccess, FString& OutInfoMessage){

	if (!FPlatformFileManager::Get().GetPlatformFile().FileExists(*FilePath)) {
	
		bOutSuccess = false;
		OutInfoMessage = FString::Printf(TEXT("Read String From File Failed - '%s'"), *FilePath);
		return "";
	}

	FString RetString = "";

	if (!FFileHelper::LoadFileToString(RetString, *FilePath))
	{
		bOutSuccess = false;
		OutInfoMessage = FString::Printf(TEXT("Read String From File failed = '%S'"), *FilePath);
		return "";
	}

	bOutSuccess = true;
	OutInfoMessage = FString::Printf(TEXT("Read String from File Succeeded - '%s'"), *FilePath);
	return RetString;


}

void UReadWriteForTxtFiles::WriteStringToFile(FString FilePath, FString String, bool& bOutSuccess, FString& OutInfoMessage) {

	if (!FFileHelper::SaveStringToFile(String, *FilePath))
	{
		bOutSuccess = false;
		OutInfoMessage = FString::Printf(TEXT("Writing failed - '%s'"), *FilePath);
		return;
	}

	bOutSuccess = true;
	OutInfoMessage = FString::Printf(TEXT("Write Succeeded - '%s'"), *FilePath);


}