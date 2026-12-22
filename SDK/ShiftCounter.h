#pragma once
#include "PioneerTabletExtension.h"

// One instance as a member of your mod module. Local session data only.
class FShiftCounter final : public IPioneerTabletExtensionV1
{
    int32 Count=0;
public:
    FString StableId() const override {return TEXT("Example.ShiftCounter");}
    FPioneerTabletCardV1 Read(APlayerController*,bool German) const override
    {
        FPioneerTabletCardV1 Card;
        Card.Title=German?TEXT("Schichtzähler"):TEXT("Shift counter");
        Card.Value=FString::FromInt(Count);
        Card.Lines.Add(German?TEXT("Zählt lokal für diese Spielsitzung."):TEXT("Local count for this session."));
        Card.Buttons.Add(TEXT("+ 1"));
        Card.Buttons.Add(German?TEXT("Zurücksetzen"):TEXT("Reset"));
        return Card;
    }
    void Activate(APlayerController*,int32 Index) override
    {
        if(Index==0 && Count<999999)++Count;
        else if(Index==1)Count=0;
    }
};
