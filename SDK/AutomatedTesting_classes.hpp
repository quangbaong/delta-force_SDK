#pragma once
// Package: /Script/AutomatedTesting
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class ACameraActor;
class UBlueprintFunctionLibrary;
class UCommandlet;
class ULevelStreaming;
class UMaterialInterface;
class UObject;
class USceneCaptureComponent2D;
class UStaticMesh;
class UTexture;
class UTextureRenderTarget2D;
class UWorld;
struct FVector;

// Class /Script/AutomatedTesting.AutomatedTestingHelpers (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128151E4)
class UAutomatedTestingHelpers : public UObject {
public:

    void AutoFaceToNearestAI(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1329A23C
    void AutoMoveToActor(UObject* WorldContextObject, AActor* TargetActor); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1329A27C
    void AutoMoveToLocation(UObject* WorldContextObject, const FVector& Location); // Flags=0x04C22401, ParamsSize=0x18, Z_Construct=0x1329A2BC
    FString ExecLua(UObject* WorldContextObject, FString LuaCode); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x1329A2FC
    TArray<UObject*> GetAllObjectsOfClass(const TSubclassOf<UObject> ObjectClass, bool bIncludeDerivedClasses); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x1329A33C
    void StopFaceToNearestAI(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1329A37C
    void WriteExecResult(FString Result); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1329A3BC
};

// Class /Script/AutomatedTesting.BPAutomatedTestingConfig (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128B570C)
class UBPAutomatedTestingConfig : public UBlueprintFunctionLibrary {
public:

    void CaptureCamera(ACameraActor* CurCamera, const FString FileName, const FString Resolution, bool bChangeSize, bool bPostProsess); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x1329A3FC
    FString GetAppDataDirectory(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1329A43C
    FString GetCurrentPlatform(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1329A47C
    FString GetEnvironmentVariable(const FString Parm); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1329A4BC
    TArray<FString> GetLightingTestMapLevels(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1329A4FC
    void MountPufferPaks(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x1329A53C
    void ScreenShot(const FString Parm); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1329A57C
};

// Class /Script/AutomatedTesting.ImportProjectCommandlet (Size=0x90, Align=0x8, Flags=0x001000A8, StaticClass=0x12C82E48)
class UImportProjectCommandlet : public UCommandlet {
public:
    uint8_t Pad_00[0x8]; // 0x0088(0x0008)
};

// Class /Script/AutomatedTesting.PortalUtility (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128152B0)
class UPortalUtility : public UObject {
public:

    UWorld* ConstructLevel(FString FileName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1329A5FC
    UMaterialInterface* ConstructMaterial(FString FileName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1329A63C
    UStaticMesh* ConstructStaticMesh(FString FileName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1329A67C
    UTexture* ConstructTexture(FString FileName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1329A6BC
    TArray<ULevelStreaming*> GetLoadedLevelStreaming(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1329A6FC
};

// Class /Script/AutomatedTesting.RuntimeSceneCaptureCamera (Size=0xD70, Align=0x10, Flags=0x009000A4, StaticClass=0x1291699C)
class ARuntimeSceneCaptureCamera : public ACameraActor {
public:
    USceneCaptureComponent2D* CaptureComponent; // 0x0D60(0x0008)
    uint8_t Pad_00[0x8]; // 0x0D68(0x0008)

    void BeginCapture(FString CaptureResultSavedPath, FString WorldName, bool bPostProsess, int32_t MaxTime, int32_t LoopTime); // Flags=0x04080401, ParamsSize=0x30, Z_Construct=0x1329A73C
    void SaveCaptureResult(UTextureRenderTarget2D* InCaptureResult, const FString CaptureResultSavedPath, const FString CaptureResultSavedName, bool bShouldSave); // Flags=0x04080401, ParamsSize=0x30, Z_Construct=0x1329A77C
};

// Class /Script/AutomatedTesting.RuntimeSceneCaptureController (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x12916A74)
class ARuntimeSceneCaptureController : public AActor {
public:

    TArray<FString> SplitString(FString SourceString, FString Delimiter, bool bCullEmpty); // Flags=0x04080401, ParamsSize=0x38, Z_Construct=0x1329A7FC
};

} // namespace SDK
