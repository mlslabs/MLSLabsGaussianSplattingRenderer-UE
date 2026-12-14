// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MLSLabsAniGaussianSplattingComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeMLSLabsAniGaussianSplattingComponent() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_MLSLabsRenderer(ETypeConstructPhase);
MLSLABSRENDERER_API UClass* Z_Construct_UClass_UGaussianSplattingComponent(ETypeConstructPhase);
MLSLABSRENDERER_API UClass* Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent(ETypeConstructPhase);
MLSLABSRENDERER_API UClass* Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function CanPlay *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay_Statics
struct UHT_STATICS
{
	struct MLSLabsAniGaussianSplattingComponent_eventCanPlay_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CanPlay constinit property declarations *******************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((MLSLabsAniGaussianSplattingComponent_eventCanPlay_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CanPlay constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CanPlay Property Definitions ******************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(MLSLabsAniGaussianSplattingComponent_eventCanPlay_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function CanPlay Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "CanPlay", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventCanPlay_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventCanPlay_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execCanPlay)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanPlay();
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function CanPlay *********************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function GetCurrentTime ************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetCurrentTime_Statics
struct UHT_STATICS
{
	struct MLSLabsAniGaussianSplattingComponent_eventGetCurrentTime_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Playback position in seconds. 0 when nothing is loaded. */" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
		{ "ToolTip", "Playback position in seconds. 0 when nothing is loaded." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetCurrentTime constinit property declarations ************************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetCurrentTime constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetCurrentTime Property Definitions ***********************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingComponent_eventGetCurrentTime_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetCurrentTime Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "GetCurrentTime", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventGetCurrentTime_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventGetCurrentTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetCurrentTime(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execGetCurrentTime)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurrentTime();
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function GetCurrentTime **************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function GetDuration ***************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetDuration_Statics
struct UHT_STATICS
{
	struct MLSLabsAniGaussianSplattingComponent_eventGetDuration_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Clip length in seconds. 0 when nothing is loaded. */" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
		{ "ToolTip", "Clip length in seconds. 0 when nothing is loaded." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetDuration constinit property declarations ***************************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetDuration constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetDuration Property Definitions **************************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingComponent_eventGetDuration_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetDuration Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "GetDuration", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventGetDuration_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventGetDuration_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetDuration(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execGetDuration)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetDuration();
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function GetDuration *****************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function GetPlaybackRate ***********
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetPlaybackRate_Statics
struct UHT_STATICS
{
	struct MLSLabsAniGaussianSplattingComponent_eventGetPlaybackRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetPlaybackRate constinit property declarations ***********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetPlaybackRate constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetPlaybackRate Property Definitions **********************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingComponent_eventGetPlaybackRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetPlaybackRate Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "GetPlaybackRate", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventGetPlaybackRate_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventGetPlaybackRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetPlaybackRate(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execGetPlaybackRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetPlaybackRate();
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function GetPlaybackRate *************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function Pause *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Pause_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Pause constinit property declarations *********************************
// ********** End Function Pause constinit property declarations ***********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "Pause", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Pause(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execPause)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Pause();
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function Pause ***********************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function Play **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Play_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Play constinit property declarations **********************************
// ********** End Function Play constinit property declarations ************************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "Play", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Play(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execPlay)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Play();
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function Play ************************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function SeekToFrame ***************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame_Statics
struct UHT_STATICS
{
	struct MLSLabsAniGaussianSplattingComponent_eventSeekToFrame_Parms
	{
		int32 InFrameIndex;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SeekToFrame constinit property declarations ***************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InFrameIndex;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((MLSLabsAniGaussianSplattingComponent_eventSeekToFrame_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SeekToFrame constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SeekToFrame Property Definitions **************************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_InFrameIndex = { "InFrameIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingComponent_eventSeekToFrame_Parms, InFrameIndex), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(MLSLabsAniGaussianSplattingComponent_eventSeekToFrame_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InFrameIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SeekToFrame Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "SeekToFrame", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventSeekToFrame_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventSeekToFrame_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execSeekToFrame)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_InFrameIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->SeekToFrame(Z_Param_InFrameIndex);
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function SeekToFrame *****************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function SetFrameIndex *************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetFrameIndex_Statics
struct UHT_STATICS
{
	struct MLSLabsAniGaussianSplattingComponent_eventSetFrameIndex_Parms
	{
		float NewFrameIndex;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintSetter", "" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewFrameIndex_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetFrameIndex constinit property declarations *************************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_NewFrameIndex;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetFrameIndex constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetFrameIndex Property Definitions ************************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_NewFrameIndex = { "NewFrameIndex", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingComponent_eventSetFrameIndex_Parms, NewFrameIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewFrameIndex_MetaData), NewProp_NewFrameIndex_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewFrameIndex,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetFrameIndex Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "SetFrameIndex", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventSetFrameIndex_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventSetFrameIndex_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetFrameIndex(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execSetFrameIndex)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_NewFrameIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetFrameIndex(Z_Param_NewFrameIndex);
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function SetFrameIndex ***************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function SetLooping ****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping_Statics
struct UHT_STATICS
{
	struct MLSLabsAniGaussianSplattingComponent_eventSetLooping_Parms
	{
		bool bInLoop;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintSetter", "" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetLooping constinit property declarations ****************************
	static void NewProp_bInLoop_SetBit(void* Obj)
	{
		((MLSLabsAniGaussianSplattingComponent_eventSetLooping_Parms*)Obj)->bInLoop = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInLoop;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetLooping constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetLooping Property Definitions ***************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bInLoop = { "bInLoop", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(MLSLabsAniGaussianSplattingComponent_eventSetLooping_Parms), &UHT_STATICS::NewProp_bInLoop_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bInLoop,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetLooping Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "SetLooping", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventSetLooping_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventSetLooping_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execSetLooping)
{
	P_GET_UBOOL(Z_Param_bInLoop);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetLooping(Z_Param_bInLoop);
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function SetLooping ******************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function SetPlaybackRate ***********
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetPlaybackRate_Statics
struct UHT_STATICS
{
	struct MLSLabsAniGaussianSplattingComponent_eventSetPlaybackRate_Parms
	{
		float Rate;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Speed in [0.1, 3.0], snapped to 0.1. Does not seek and does not reload. */" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
		{ "ToolTip", "Speed in [0.1, 3.0], snapped to 0.1. Does not seek and does not reload." },
	};
#endif // WITH_METADATA

// ********** Begin Function SetPlaybackRate constinit property declarations ***********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Rate;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetPlaybackRate constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetPlaybackRate Property Definitions **********************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Rate = { "Rate", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingComponent_eventSetPlaybackRate_Parms, Rate), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Rate,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetPlaybackRate Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "SetPlaybackRate", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventSetPlaybackRate_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventSetPlaybackRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetPlaybackRate(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execSetPlaybackRate)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Rate);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetPlaybackRate(Z_Param_Rate);
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function SetPlaybackRate *************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function StepFrame *****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_StepFrame_Statics
struct UHT_STATICS
{
	struct MLSLabsAniGaussianSplattingComponent_eventStepFrame_Parms
	{
		int32 Delta;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Pause if playing, then move one source frame. See AMLSLabsAniGaussianSplattingActor::StepFrame. */" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
		{ "ToolTip", "Pause if playing, then move one source frame. See AMLSLabsAniGaussianSplattingActor::StepFrame." },
	};
#endif // WITH_METADATA

// ********** Begin Function StepFrame constinit property declarations *****************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Delta;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function StepFrame constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function StepFrame Property Definitions ****************************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Delta = { "Delta", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingComponent_eventStepFrame_Parms, Delta), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Delta,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function StepFrame Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "StepFrame", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventStepFrame_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventStepFrame_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_StepFrame(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execStepFrame)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_Delta);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->StepFrame(Z_Param_Delta);
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function StepFrame *******************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function Stop **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Stop_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Stop constinit property declarations **********************************
// ********** End Function Stop constinit property declarations ************************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "Stop", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Stop(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execStop)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Stop();
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function Stop ************************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function UpdateFrameIndex **********
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_UpdateFrameIndex_Statics
struct UHT_STATICS
{
	struct MLSLabsAniGaussianSplattingComponent_eventUpdateFrameIndex_Parms
	{
		int32 InIndex;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function UpdateFrameIndex constinit property declarations **********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InIndex;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function UpdateFrameIndex constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function UpdateFrameIndex Property Definitions *********************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_InIndex = { "InIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingComponent_eventUpdateFrameIndex_Parms, InIndex), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InIndex,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function UpdateFrameIndex Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "UpdateFrameIndex", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventUpdateFrameIndex_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::MLSLabsAniGaussianSplattingComponent_eventUpdateFrameIndex_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_UpdateFrameIndex(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execUpdateFrameIndex)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_InIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->UpdateFrameIndex(Z_Param_InIndex);
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function UpdateFrameIndex ************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent ************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Custom" },
		{ "HideCategories", "Mobility VirtualTexture Trigger" },
		{ "IncludePath", "MLSLabsAniGaussianSplattingComponent.h" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bLoop_MetaData[] = {
		{ "BlueprintSetter", "SetLooping" },
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Restart from the first frame after the last one. OnPlaybackStateChanged reports Ended at the end of every pass;\n     *  when false, playback also stops on the last frame and the next Play() starts over. */" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
		{ "ToolTip", "Restart from the first frame after the last one. OnPlaybackStateChanged reports Ended at the end of every pass;\nwhen false, playback also stops on the last frame and the next Play() starts over." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrameIndex_MetaData[] = {
		{ "BlueprintSetter", "SetFrameIndex" },
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Sequencer-keyable clip frame. Interp lets a Level Sequence drive .mlslabs playback. */" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
		{ "ToolTip", "Sequencer-keyable clip frame. Interp lets a Level Sequence drive .mlslabs playback." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrameCount_MetaData[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent constinit property declarations ****
	static void NewProp_bLoop_SetBit(void* Obj)
	{
		((UMLSLabsAniGaussianSplattingComponent*)Obj)->bLoop = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bLoop;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FrameIndex;
	static const UECodeGen_Private::FIntPropertyParams NewProp_FrameCount;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMLSLabsAniGaussianSplattingComponent constinit property declarations ******
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CanPlay"), .Pointer = &UMLSLabsAniGaussianSplattingComponent::execCanPlay },
		{ .NameUTF8 = UTF8TEXT("GetCurrentTime"), .Pointer = &UMLSLabsAniGaussianSplattingComponent::execGetCurrentTime },
		{ .NameUTF8 = UTF8TEXT("GetDuration"), .Pointer = &UMLSLabsAniGaussianSplattingComponent::execGetDuration },
		{ .NameUTF8 = UTF8TEXT("GetPlaybackRate"), .Pointer = &UMLSLabsAniGaussianSplattingComponent::execGetPlaybackRate },
		{ .NameUTF8 = UTF8TEXT("Pause"), .Pointer = &UMLSLabsAniGaussianSplattingComponent::execPause },
		{ .NameUTF8 = UTF8TEXT("Play"), .Pointer = &UMLSLabsAniGaussianSplattingComponent::execPlay },
		{ .NameUTF8 = UTF8TEXT("SeekToFrame"), .Pointer = &UMLSLabsAniGaussianSplattingComponent::execSeekToFrame },
		{ .NameUTF8 = UTF8TEXT("SetFrameIndex"), .Pointer = &UMLSLabsAniGaussianSplattingComponent::execSetFrameIndex },
		{ .NameUTF8 = UTF8TEXT("SetLooping"), .Pointer = &UMLSLabsAniGaussianSplattingComponent::execSetLooping },
		{ .NameUTF8 = UTF8TEXT("SetPlaybackRate"), .Pointer = &UMLSLabsAniGaussianSplattingComponent::execSetPlaybackRate },
		{ .NameUTF8 = UTF8TEXT("StepFrame"), .Pointer = &UMLSLabsAniGaussianSplattingComponent::execStepFrame },
		{ .NameUTF8 = UTF8TEXT("Stop"), .Pointer = &UMLSLabsAniGaussianSplattingComponent::execStop },
		{ .NameUTF8 = UTF8TEXT("UpdateFrameIndex"), .Pointer = &UMLSLabsAniGaussianSplattingComponent::execUpdateFrameIndex },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay, "CanPlay" }, // da9b4915044e9d3c5f9892532933c42db14c44c9
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetCurrentTime, "GetCurrentTime" }, // 569a326eefb09b6c045643edbfe1b6d5ee5dd91f
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetDuration, "GetDuration" }, // bc0f09e9244827b690ffde82d294311df51f1867
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetPlaybackRate, "GetPlaybackRate" }, // dac2629949ecf677d9e56b7c8bc22a3904ccbd94
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Pause, "Pause" }, // e312dcbd8a96bf42805e9bcf17b125ae220e555a
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Play, "Play" }, // 940332cf01798182026436c020094c8f2ea7f16a
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame, "SeekToFrame" }, // 7cc199fe65cc443622724f028c1fff10a455b604
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetFrameIndex, "SetFrameIndex" }, // 0b223a817bdddbbc6f7bbd1e210e8ddb3dc08ae2
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping, "SetLooping" }, // b1361f9de2f774f4d900b8b497b4f9560cc0d863
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetPlaybackRate, "SetPlaybackRate" }, // 4686cd0fae95c8e9d11480649c69049498d49f5f
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_StepFrame, "StepFrame" }, // 531aeb93be604d9e715a2148057638beed59f34d
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Stop, "Stop" }, // 5089bc12d78f63ae0d64c1aea74af3a9eb4de426
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_UpdateFrameIndex, "UpdateFrameIndex" }, // 1a4360d41015cae081a21d66dd4ae2bc0414493f
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMLSLabsAniGaussianSplattingComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Property Definitions ***************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bLoop = { "bLoop", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UMLSLabsAniGaussianSplattingComponent), &UHT_STATICS::NewProp_bLoop_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bLoop_MetaData), NewProp_bLoop_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_FrameIndex = { "FrameIndex", nullptr, (EPropertyFlags)0x0010000200000005, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UMLSLabsAniGaussianSplattingComponent, FrameIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameIndex_MetaData), NewProp_FrameIndex_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_FrameCount = { "FrameCount", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UMLSLabsAniGaussianSplattingComponent, FrameCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameCount_MetaData), NewProp_FrameCount_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bLoop,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FrameIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FrameCount,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UMLSLabsAniGaussianSplattingComponent Property Definitions *****************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UGaussianSplattingComponent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_MLSLabsRenderer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UMLSLabsAniGaussianSplattingComponent_StaticRegisterNativesUMLSLabsAniGaussianSplattingComponent()
{
	UClass* Class = UMLSLabsAniGaussianSplattingComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UMLSLabsAniGaussianSplattingComponent;
UClass* Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UMLSLabsAniGaussianSplattingComponent;
		if (!Z_Registration_Info_UClass_UMLSLabsAniGaussianSplattingComponent.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("MLSLabsAniGaussianSplattingComponent"),
				Z_Registration_Info_UClass_UMLSLabsAniGaussianSplattingComponent.InnerSingleton,
				UMLSLabsAniGaussianSplattingComponent_StaticRegisterNativesUMLSLabsAniGaussianSplattingComponent,
				DataSizeOf<TClass>(),
				alignof(TClass),
				TClass::StaticClassFlags,
				TClass::StaticClassCastFlags(),
				TClass::StaticConfigName(),
				(UClass::ClassConstructorType)InternalConstructor<TClass>,
				(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
				UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
				&TClass::Super::StaticClass,
				&TClass::WithinClass::StaticClass
			);
		}
		return Z_Registration_Info_UClass_UMLSLabsAniGaussianSplattingComponent.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UMLSLabsAniGaussianSplattingComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMLSLabsAniGaussianSplattingComponent.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UMLSLabsAniGaussianSplattingComponent.OuterSingleton;
}
#undef UHT_STATICS
UMLSLabsAniGaussianSplattingComponent::UMLSLabsAniGaussianSplattingComponent() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMLSLabsAniGaussianSplattingComponent);
UMLSLabsAniGaussianSplattingComponent::~UMLSLabsAniGaussianSplattingComponent() {}
// ********** End Class UMLSLabsAniGaussianSplattingComponent **************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingComponent_h__Script_MLSLabsRenderer_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, TEXT("UMLSLabsAniGaussianSplattingComponent"), &Z_Registration_Info_UClass_UMLSLabsAniGaussianSplattingComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMLSLabsAniGaussianSplattingComponent), 2142388118U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingComponent_h__Script_MLSLabsRenderer_61539024b377356842f008e53042d628ee1dd1c8{
	TEXT("/Script/MLSLabsRenderer"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
