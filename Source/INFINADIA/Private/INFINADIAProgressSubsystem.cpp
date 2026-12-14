#include "INFINADIAProgressSubsystem.h"
#include "Dom/JsonObject.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"
#include "JsonObjectConverter.h"

bool UINFINADIAProgressSubsystem::LoadCaseFromJson(const FString& JsonText, const FString& CaseId)
{
    TSharedPtr<FJsonObject> Root;
    const TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(JsonText);
    if (!FJsonSerializer::Deserialize(Reader, Root) || !Root.IsValid()) return false;

    const TArray<TSharedPtr<FJsonValue>>* Cases = nullptr;
    if (!Root->TryGetArrayField(TEXT("cases"), Cases)) return false;

    FINFINADIACase ParsedCase;
    bool bFound = false;
    for (const TSharedPtr<FJsonValue>& Value : *Cases)
    {
        const TSharedPtr<FJsonObject> Object = Value->AsObject();
        if (!Object.IsValid()) continue;
        FString Id;
        if (!Object->TryGetStringField(TEXT("id"), Id) || Id != CaseId) continue;
        if (!FJsonObjectConverter::JsonObjectToUStruct(Object.ToSharedRef(), &ParsedCase, 0, 0)) return false;
        bFound = true;
        break;
    }
    if (!bFound) return false;
    ActiveCase = MoveTemp(ParsedCase);
    DiscoveredEvidence.Reset();
    return true;
}

bool UINFINADIAProgressSubsystem::HasAll(const TArray<FString>& Required) const
{
    for (const FString& Id : Required) if (!DiscoveredEvidence.Contains(Id)) return false;
    return true;
}

TArray<FINFINADIAEvidence> UINFINADIAProgressSubsystem::GetAvailableEvidence() const
{
    TArray<FINFINADIAEvidence> Result;
    for (const FINFINADIAEvidence& Item : ActiveCase.Evidence)
        if (!DiscoveredEvidence.Contains(Item.Id) && HasAll(Item.Requires)) Result.Add(Item);
    return Result;
}

bool UINFINADIAProgressSubsystem::DiscoverEvidence(const FString& EvidenceId)
{
    for (const FINFINADIAEvidence& Item : ActiveCase.Evidence)
    {
        if (Item.Id == EvidenceId && !DiscoveredEvidence.Contains(EvidenceId) && HasAll(Item.Requires))
        {
            DiscoveredEvidence.Add(EvidenceId);
            return true;
        }
    }
    return false;
}

TArray<FINFINADIATHEORY> UINFINADIAProgressSubsystem::GetAvailableTheories() const
{
    TArray<FINFINADIATHEORY> Result;
    for (const FINFINADIATHEORY& Theory : ActiveCase.Theories)
        if (HasAll(Theory.Requires)) Result.Add(Theory);
    return Result;
}
