#pragma once
// Package: /Script/GeometryCacheTracks
#include "BasicTypes.hpp"

namespace SDK {

class UGeometryCache;
struct FFrameNumber;
struct FMovieSceneEvalTemplate;
struct FSoftObjectPath;

// ScriptStruct /Script/GeometryCacheTracks.MovieSceneGeometryCacheParams (Size=0x40, Align=0x8)
struct FMovieSceneGeometryCacheParams {
    UGeometryCache* GeometryCacheAsset; // 0x0000(0x0008)
    FFrameNumber FirstLoopStartFrameOffset; // 0x0008(0x0004)
    FFrameNumber StartFrameOffset; // 0x000C(0x0004)
    FFrameNumber EndFrameOffset; // 0x0010(0x0004)
    float PlayRate; // 0x0014(0x0004)
    uint8_t bReverse : 1; // 0x0018 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float StartOffset; // 0x001C(0x0004)
    float EndOffset; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    FSoftObjectPath GeometryCache; // 0x0028(0x0018)
};

// ScriptStruct /Script/GeometryCacheTracks.MovieSceneGeometryCacheSectionTemplateParameters (Size=0x48, Align=0x8)
struct FMovieSceneGeometryCacheSectionTemplateParameters : public FMovieSceneGeometryCacheParams {
    FFrameNumber SectionStartTime; // 0x0040(0x0004)
    FFrameNumber SectionEndTime; // 0x0044(0x0004)
};

// ScriptStruct /Script/GeometryCacheTracks.MovieSceneGeometryCacheSectionTemplate (Size=0x60, Align=0x8)
struct FMovieSceneGeometryCacheSectionTemplate : public FMovieSceneEvalTemplate {
    FMovieSceneGeometryCacheSectionTemplateParameters Params; // 0x0018(0x0048)
};

} // namespace SDK
