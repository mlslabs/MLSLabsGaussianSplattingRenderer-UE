// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MLSLabsAniGaussianSplattingComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMLSLabsAniGaussianSplattingComponent() {}

// ********** Begin Cross Module References ********************************************************
MLSLABSRENDERER_API UClass* Z_Construct_UClass_UGaussianSplattingComponent();
MLSLABSRENDERER_API UClass* Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent();
MLSLABSRENDERER_API UClass* Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_MLSLabsRenderer();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function CanPlay *******************
struct Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay_Statics
{
	struct MLSLabsAniGaussianSplattingComponent_eventCanPlay_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CanPlay constinit property declarations *******************************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CanPlay constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CanPlay Property Definitions ******************************************
void Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MLSLabsAniGaussianSplattingComponent_eventCanPlay_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MLSLabsAniGaussianSplattingComponent_eventCanPlay_Parms), &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay_Statics::PropPointers) < 2048);
// ********** End Function CanPlay Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "CanPlay", 	Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay_Statics::MLSLabsAniGaussianSplattingComponent_eventCanPlay_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay_Statics::MLSLabsAniGaussianSplattingComponent_eventCanPlay_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execCanPlay)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanPlay();
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function CanPlay *********************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function GetCurrentTime ************
struct Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetCurrentTime_Statics
{
	struct MLSLabsAniGaussianSplattingComponent_eventGetCurrentTime_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetCurrentTime_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingComponent_eventGetCurrentTime_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetCurrentTime_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetCurrentTime_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetCurrentTime_Statics::PropPointers) < 2048);
// ********** End Function GetCurrentTime Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetCurrentTime_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "GetCurrentTime", 	Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetCurrentTime_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetCurrentTime_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetCurrentTime_Statics::MLSLabsAniGaussianSplattingComponent_eventGetCurrentTime_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetCurrentTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetCurrentTime_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetCurrentTime_Statics::MLSLabsAniGaussianSplattingComponent_eventGetCurrentTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetCurrentTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetCurrentTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execGetCurrentTime)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurrentTime();
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function GetCurrentTime **************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function GetDuration ***************
struct Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetDuration_Statics
{
	struct MLSLabsAniGaussianSplattingComponent_eventGetDuration_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetDuration_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingComponent_eventGetDuration_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetDuration_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetDuration_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetDuration_Statics::PropPointers) < 2048);
// ********** End Function GetDuration Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetDuration_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "GetDuration", 	Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetDuration_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetDuration_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetDuration_Statics::MLSLabsAniGaussianSplattingComponent_eventGetDuration_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetDuration_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetDuration_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetDuration_Statics::MLSLabsAniGaussianSplattingComponent_eventGetDuration_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetDuration()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetDuration_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execGetDuration)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetDuration();
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function GetDuration *****************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function GetPlaybackRate ***********
struct Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetPlaybackRate_Statics
{
	struct MLSLabsAniGaussianSplattingComponent_eventGetPlaybackRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetPlaybackRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingComponent_eventGetPlaybackRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetPlaybackRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetPlaybackRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetPlaybackRate_Statics::PropPointers) < 2048);
// ********** End Function GetPlaybackRate Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetPlaybackRate_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "GetPlaybackRate", 	Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetPlaybackRate_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetPlaybackRate_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetPlaybackRate_Statics::MLSLabsAniGaussianSplattingComponent_eventGetPlaybackRate_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetPlaybackRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetPlaybackRate_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetPlaybackRate_Statics::MLSLabsAniGaussianSplattingComponent_eventGetPlaybackRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetPlaybackRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetPlaybackRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execGetPlaybackRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetPlaybackRate();
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function GetPlaybackRate *************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function Pause *********************
struct Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Pause_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Pause constinit property declarations *********************************
// ********** End Function Pause constinit property declarations ***********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Pause_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "Pause", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Pause_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Pause_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Pause()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Pause_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execPause)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Pause();
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function Pause ***********************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function Play **********************
struct Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Play_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Play constinit property declarations **********************************
// ********** End Function Play constinit property declarations ************************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Play_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "Play", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Play_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Play_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Play()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Play_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execPlay)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Play();
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function Play ************************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function SeekToFrame ***************
struct Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame_Statics
{
	struct MLSLabsAniGaussianSplattingComponent_eventSeekToFrame_Parms
	{
		int32 InFrameIndex;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SeekToFrame constinit property declarations ***************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InFrameIndex;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SeekToFrame constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SeekToFrame Property Definitions **************************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame_Statics::NewProp_InFrameIndex = { "InFrameIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingComponent_eventSeekToFrame_Parms, InFrameIndex), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MLSLabsAniGaussianSplattingComponent_eventSeekToFrame_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MLSLabsAniGaussianSplattingComponent_eventSeekToFrame_Parms), &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame_Statics::NewProp_InFrameIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame_Statics::PropPointers) < 2048);
// ********** End Function SeekToFrame Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "SeekToFrame", 	Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame_Statics::MLSLabsAniGaussianSplattingComponent_eventSeekToFrame_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame_Statics::MLSLabsAniGaussianSplattingComponent_eventSeekToFrame_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetFrameIndex_Statics
{
	struct MLSLabsAniGaussianSplattingComponent_eventSetFrameIndex_Parms
	{
		float NewFrameIndex;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetFrameIndex_Statics::NewProp_NewFrameIndex = { "NewFrameIndex", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingComponent_eventSetFrameIndex_Parms, NewFrameIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewFrameIndex_MetaData), NewProp_NewFrameIndex_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetFrameIndex_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetFrameIndex_Statics::NewProp_NewFrameIndex,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetFrameIndex_Statics::PropPointers) < 2048);
// ********** End Function SetFrameIndex Property Definitions **************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetFrameIndex_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "SetFrameIndex", 	Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetFrameIndex_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetFrameIndex_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetFrameIndex_Statics::MLSLabsAniGaussianSplattingComponent_eventSetFrameIndex_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetFrameIndex_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetFrameIndex_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetFrameIndex_Statics::MLSLabsAniGaussianSplattingComponent_eventSetFrameIndex_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetFrameIndex()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetFrameIndex_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping_Statics
{
	struct MLSLabsAniGaussianSplattingComponent_eventSetLooping_Parms
	{
		bool bInLoop;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "BlueprintSetter", "" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetLooping constinit property declarations ****************************
	static void NewProp_bInLoop_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInLoop;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetLooping constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetLooping Property Definitions ***************************************
void Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping_Statics::NewProp_bInLoop_SetBit(void* Obj)
{
	((MLSLabsAniGaussianSplattingComponent_eventSetLooping_Parms*)Obj)->bInLoop = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping_Statics::NewProp_bInLoop = { "bInLoop", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MLSLabsAniGaussianSplattingComponent_eventSetLooping_Parms), &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping_Statics::NewProp_bInLoop_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping_Statics::NewProp_bInLoop,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping_Statics::PropPointers) < 2048);
// ********** End Function SetLooping Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "SetLooping", 	Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping_Statics::MLSLabsAniGaussianSplattingComponent_eventSetLooping_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping_Statics::MLSLabsAniGaussianSplattingComponent_eventSetLooping_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetPlaybackRate_Statics
{
	struct MLSLabsAniGaussianSplattingComponent_eventSetPlaybackRate_Parms
	{
		float Rate;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetPlaybackRate_Statics::NewProp_Rate = { "Rate", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingComponent_eventSetPlaybackRate_Parms, Rate), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetPlaybackRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetPlaybackRate_Statics::NewProp_Rate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetPlaybackRate_Statics::PropPointers) < 2048);
// ********** End Function SetPlaybackRate Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetPlaybackRate_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "SetPlaybackRate", 	Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetPlaybackRate_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetPlaybackRate_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetPlaybackRate_Statics::MLSLabsAniGaussianSplattingComponent_eventSetPlaybackRate_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetPlaybackRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetPlaybackRate_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetPlaybackRate_Statics::MLSLabsAniGaussianSplattingComponent_eventSetPlaybackRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetPlaybackRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetPlaybackRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_StepFrame_Statics
{
	struct MLSLabsAniGaussianSplattingComponent_eventStepFrame_Parms
	{
		int32 Delta;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_StepFrame_Statics::NewProp_Delta = { "Delta", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingComponent_eventStepFrame_Parms, Delta), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_StepFrame_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_StepFrame_Statics::NewProp_Delta,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_StepFrame_Statics::PropPointers) < 2048);
// ********** End Function StepFrame Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_StepFrame_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "StepFrame", 	Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_StepFrame_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_StepFrame_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_StepFrame_Statics::MLSLabsAniGaussianSplattingComponent_eventStepFrame_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_StepFrame_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_StepFrame_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_StepFrame_Statics::MLSLabsAniGaussianSplattingComponent_eventStepFrame_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_StepFrame()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_StepFrame_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Stop_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Stop constinit property declarations **********************************
// ********** End Function Stop constinit property declarations ************************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Stop_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "Stop", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Stop_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Stop_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Stop()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Stop_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMLSLabsAniGaussianSplattingComponent::execStop)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Stop();
	P_NATIVE_END;
}
// ********** End Class UMLSLabsAniGaussianSplattingComponent Function Stop ************************

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Function UpdateFrameIndex **********
struct Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_UpdateFrameIndex_Statics
{
	struct MLSLabsAniGaussianSplattingComponent_eventUpdateFrameIndex_Parms
	{
		int32 InIndex;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_UpdateFrameIndex_Statics::NewProp_InIndex = { "InIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingComponent_eventUpdateFrameIndex_Parms, InIndex), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_UpdateFrameIndex_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_UpdateFrameIndex_Statics::NewProp_InIndex,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_UpdateFrameIndex_Statics::PropPointers) < 2048);
// ********** End Function UpdateFrameIndex Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_UpdateFrameIndex_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, nullptr, "UpdateFrameIndex", 	Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_UpdateFrameIndex_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_UpdateFrameIndex_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_UpdateFrameIndex_Statics::MLSLabsAniGaussianSplattingComponent_eventUpdateFrameIndex_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_UpdateFrameIndex_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_UpdateFrameIndex_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_UpdateFrameIndex_Statics::MLSLabsAniGaussianSplattingComponent_eventUpdateFrameIndex_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_UpdateFrameIndex()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_UpdateFrameIndex_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
FClassRegistrationInfo Z_Registration_Info_UClass_UMLSLabsAniGaussianSplattingComponent;
UClass* UMLSLabsAniGaussianSplattingComponent::GetPrivateStaticClass()
{
	using TClass = UMLSLabsAniGaussianSplattingComponent;
	if (!Z_Registration_Info_UClass_UMLSLabsAniGaussianSplattingComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MLSLabsAniGaussianSplattingComponent"),
			Z_Registration_Info_UClass_UMLSLabsAniGaussianSplattingComponent.InnerSingleton,
			StaticRegisterNativesUMLSLabsAniGaussianSplattingComponent,
			sizeof(TClass),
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
UClass* Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_NoRegister()
{
	return UMLSLabsAniGaussianSplattingComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static void NewProp_bLoop_SetBit(void* Obj);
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_CanPlay, "CanPlay" }, // 3454494916
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetCurrentTime, "GetCurrentTime" }, // 1053512131
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetDuration, "GetDuration" }, // 1383421785
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_GetPlaybackRate, "GetPlaybackRate" }, // 3926558611
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Pause, "Pause" }, // 4210221406
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Play, "Play" }, // 3165866403
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SeekToFrame, "SeekToFrame" }, // 2601850538
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetFrameIndex, "SetFrameIndex" }, // 687229404
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetLooping, "SetLooping" }, // 1926686418
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_SetPlaybackRate, "SetPlaybackRate" }, // 1685715780
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_StepFrame, "StepFrame" }, // 2298199894
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_Stop, "Stop" }, // 1815671592
		{ &Z_Construct_UFunction_UMLSLabsAniGaussianSplattingComponent_UpdateFrameIndex, "UpdateFrameIndex" }, // 2905120754
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMLSLabsAniGaussianSplattingComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics

// ********** Begin Class UMLSLabsAniGaussianSplattingComponent Property Definitions ***************
void Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics::NewProp_bLoop_SetBit(void* Obj)
{
	((UMLSLabsAniGaussianSplattingComponent*)Obj)->bLoop = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics::NewProp_bLoop = { "bLoop", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMLSLabsAniGaussianSplattingComponent), &Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics::NewProp_bLoop_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bLoop_MetaData), NewProp_bLoop_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics::NewProp_FrameIndex = { "FrameIndex", nullptr, (EPropertyFlags)0x0010000200000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMLSLabsAniGaussianSplattingComponent, FrameIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameIndex_MetaData), NewProp_FrameIndex_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics::NewProp_FrameCount = { "FrameCount", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMLSLabsAniGaussianSplattingComponent, FrameCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameCount_MetaData), NewProp_FrameCount_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics::NewProp_bLoop,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics::NewProp_FrameIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics::NewProp_FrameCount,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics::PropPointers) < 2048);
// ********** End Class UMLSLabsAniGaussianSplattingComponent Property Definitions *****************
UObject* (*const Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGaussianSplattingComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_MLSLabsRenderer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics::ClassParams = {
	&UMLSLabsAniGaussianSplattingComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics::Class_MetaDataParams)
};
void UMLSLabsAniGaussianSplattingComponent::StaticRegisterNativesUMLSLabsAniGaussianSplattingComponent()
{
	UClass* Class = UMLSLabsAniGaussianSplattingComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent()
{
	if (!Z_Registration_Info_UClass_UMLSLabsAniGaussianSplattingComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMLSLabsAniGaussianSplattingComponent.OuterSingleton, Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMLSLabsAniGaussianSplattingComponent.OuterSingleton;
}
UMLSLabsAniGaussianSplattingComponent::UMLSLabsAniGaussianSplattingComponent() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMLSLabsAniGaussianSplattingComponent);
UMLSLabsAniGaussianSplattingComponent::~UMLSLabsAniGaussianSplattingComponent() {}
// ********** End Class UMLSLabsAniGaussianSplattingComponent **************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingComponent_h__Script_MLSLabsRenderer_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent, UMLSLabsAniGaussianSplattingComponent::StaticClass, TEXT("UMLSLabsAniGaussianSplattingComponent"), &Z_Registration_Info_UClass_UMLSLabsAniGaussianSplattingComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMLSLabsAniGaussianSplattingComponent), 2247061522U) },
	};
}; // Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingComponent_h__Script_MLSLabsRenderer_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingComponent_h__Script_MLSLabsRenderer_3663730227{
	TEXT("/Script/MLSLabsRenderer"),
	Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingComponent_h__Script_MLSLabsRenderer_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingComponent_h__Script_MLSLabsRenderer_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
