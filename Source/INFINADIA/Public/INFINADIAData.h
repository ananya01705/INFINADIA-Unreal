#pragma once

#include "CoreMinimal.h"
#include "INFINADIAData.generated.h"

USTRUCT(BlueprintType)
struct FINFINADIAEvidence
{
    GENERATED_BODY()
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Id;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Title;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Place;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Description;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Clue;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<FString> Requires;
};

USTRUCT(BlueprintType)
struct FINFINADIATHEORY
{
    GENERATED_BODY()
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Id;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Title;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Claim;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Reveal;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<FString> Requires;
};

USTRUCT(BlueprintType)
struct FINFINADIAPerson
{
    GENERATED_BODY()
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Id;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Name;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Role;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Statement;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Response;
};

USTRUCT(BlueprintType)
struct FINFINADIACase
{
    GENERATED_BODY()
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Id;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Title;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Subtitle;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Genre;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Setting;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Hook;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Objective;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Atmosphere;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Ending;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<FINFINADIAEvidence> Evidence;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<FINFINADIATHEORY> Theories;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<FINFINADIAPerson> People;
};
