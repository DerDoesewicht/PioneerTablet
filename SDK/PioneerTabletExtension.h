#pragma once
// Copy this standalone header unchanged into the provider module. Core only.
// This contract deliberately has no transport or PioneerTablet link dependency.
#include "CoreMinimal.h"
#include "Features/IModularFeature.h"
#include "Features/IModularFeatures.h"
class APlayerController;
struct FPioneerTabletCardV1
{
    FString Title,Value;
    TArray<FString> Lines;
    TArray<FString> Buttons;
};
class IPioneerTabletExtensionV1 : public IModularFeature
{
public:
    virtual ~IPioneerTabletExtensionV1()=default;
    static FName Feature(){return FName(TEXT("PioneerTablet.LocalCard.v1"));}
    virtual FString StableId()const=0;
    virtual bool HasWidget()const{return true;}
    virtual bool HasApp()const{return true;}
    virtual FPioneerTabletCardV1 Read(APlayerController* Viewer,bool German)const=0;
    virtual void Activate(APlayerController*,int32){}
    void RegisterCard(){IModularFeatures::Get().RegisterModularFeature(Feature(),this);}
    void UnregisterCard(){IModularFeatures::Get().UnregisterModularFeature(Feature(),this);}
};
