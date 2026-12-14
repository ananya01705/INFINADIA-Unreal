#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "INFINADIAData.h"
#include "INFINADIAProgressSubsystem.generated.h"

UCLASS()
class INFINADIA_API UINFINADIAProgressSubsystem : public UGameInstanceSubsystem
{
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, Category="INFINADIA|Cases")
    bool LoadCaseFromJson(const FString& JsonText, const FString& CaseId);

    UFUNCTION(BlueprintCallable, Category="INFINADIA|Cases")
    bool DiscoverEvidence(const FString& EvidenceId);

    UFUNCTION(BlueprintPure, Category="INFINADIA|Cases")
    TArray<FINFINADIAEvidence> GetAvailableEvidence() const;

    UFUNCTION(BlueprintPure, Category="INFINADIA|Cases")
    TArray<FINFINADIATHEORY> GetAvailableTheories() const;

    UPROPERTY(BlueprintReadOnly, Category="INFINADIA|Cases")
    FINFINADIACase ActiveCase;

    UPROPERTY(BlueprintReadOnly, Category="INFINADIA|Cases")
    TSet<FString> DiscoveredEvidence;

private:
    bool HasAll(const TArray<FString>& Required) const;
};
