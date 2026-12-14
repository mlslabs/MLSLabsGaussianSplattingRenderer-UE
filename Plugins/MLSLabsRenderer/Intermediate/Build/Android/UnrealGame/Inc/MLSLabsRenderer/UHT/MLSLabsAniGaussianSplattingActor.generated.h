// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "MLSLabsAniGaussianSplattingActor.h"

#ifdef MLSLABSRENDERER_MLSLabsAniGaussianSplattingActor_generated_h
#error "MLSLabsAniGaussianSplattingActor.generated.h already included, missing '#pragma once' in MLSLabsAniGaussianSplattingActor.h"
#endif
#define MLSLABSRENDERER_MLSLabsAniGaussianSplattingActor_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class EMlslabsPlaybackState : uint8;

// ********** Begin Delegate FOnMlslabsPlaybackStateChanged ****************************************
#define FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingActor_h_19_DELEGATE \
MLSLABSRENDERER_API void FOnMlslabsPlaybackStateChanged_DelegateWrapper(const FMulticastScriptDelegate& OnMlslabsPlaybackStateChanged, EMlslabsPlaybackState PlaybackState);


// ********** End Delegate FOnMlslabsPlaybackStateChanged ******************************************

// ********** Begin Delegate FOnMlslabsLoadFailed **************************************************
#define FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingActor_h_20_DELEGATE \
MLSLABSRENDERER_API void FOnMlslabsLoadFailed_DelegateWrapper(const FMulticastScriptDelegate& OnMlslabsLoadFailed);


// ********** End Delegate FOnMlslabsLoadFailed ****************************************************

// ********** Begin Class AMLSLabsAniGaussianSplattingActor ****************************************
#define FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingActor_h_25_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execClearLoopRegion); \
	DECLARE_FUNCTION(execSetLoopPointB); \
	DECLARE_FUNCTION(execSetLoopPointA); \
	DECLARE_FUNCTION(execGetDuration); \
	DECLARE_FUNCTION(execGetCurrentTime); \
	DECLARE_FUNCTION(execGetPlaybackRate); \
	DECLARE_FUNCTION(execSetPlaybackRate); \
	DECLARE_FUNCTION(execStepFrame); \
	DECLARE_FUNCTION(execIsLooping); \
	DECLARE_FUNCTION(execSetLooping); \
	DECLARE_FUNCTION(execSeekToFrame); \
	DECLARE_FUNCTION(execCanPlay); \
	DECLARE_FUNCTION(execPause); \
	DECLARE_FUNCTION(execStop); \
	DECLARE_FUNCTION(execPlay);


struct Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics;
MLSLABSRENDERER_API UClass* Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_NoRegister();

#define FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingActor_h_25_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAMLSLabsAniGaussianSplattingActor(); \
	friend struct ::Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend MLSLABSRENDERER_API UClass* ::Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_NoRegister(); \
public: \
	DECLARE_CLASS2(AMLSLabsAniGaussianSplattingActor, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MLSLabsRenderer"), Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_NoRegister) \
	DECLARE_SERIALIZER(AMLSLabsAniGaussianSplattingActor)


#define FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingActor_h_25_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AMLSLabsAniGaussianSplattingActor(AMLSLabsAniGaussianSplattingActor&&) = delete; \
	AMLSLabsAniGaussianSplattingActor(const AMLSLabsAniGaussianSplattingActor&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AMLSLabsAniGaussianSplattingActor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AMLSLabsAniGaussianSplattingActor); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AMLSLabsAniGaussianSplattingActor) \
	NO_API virtual ~AMLSLabsAniGaussianSplattingActor();


#define FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingActor_h_22_PROLOG
#define FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingActor_h_25_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingActor_h_25_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingActor_h_25_INCLASS_NO_PURE_DECLS \
	FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingActor_h_25_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AMLSLabsAniGaussianSplattingActor;

// ********** End Class AMLSLabsAniGaussianSplattingActor ******************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingActor_h

// ********** Begin Enum EMlslabsPlaybackState *****************************************************
#define FOREACH_ENUM_EMLSLABSPLAYBACKSTATE(op) \
	op(EMlslabsPlaybackState::Started) \
	op(EMlslabsPlaybackState::Playing) \
	op(EMlslabsPlaybackState::Ended) 

enum class EMlslabsPlaybackState : uint8;
template<> struct TIsUEnumClass<EMlslabsPlaybackState> { enum { Value = true }; };
template<> MLSLABSRENDERER_NON_ATTRIBUTED_API UEnum* StaticEnum<EMlslabsPlaybackState>();
// ********** End Enum EMlslabsPlaybackState *******************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
