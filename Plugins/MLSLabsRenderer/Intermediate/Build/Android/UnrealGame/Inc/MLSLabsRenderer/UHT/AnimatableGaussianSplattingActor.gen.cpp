// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AnimatableGaussianSplattingActor.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeAnimatableGaussianSplattingActor() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
MLSLABSRENDERER_API UClass* Z_Construct_UClass_AAnimatableGaussianSplattingActor();
MLSLABSRENDERER_API UClass* Z_Construct_UClass_AAnimatableGaussianSplattingActor_NoRegister();
MLSLABSRENDERER_API UClass* Z_Construct_UClass_UAnimatableGaussianSplattingComponent_NoRegister();
MLSLABSRENDERER_API UFunction* Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_MLSLabsRenderer();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AAnimatableGaussianSplattingActor Function CanPlay ***********************
struct Z_Construct_UFunction_AAnimatableGaussianSplattingActor_CanPlay_Statics
{
	struct AnimatableGaussianSplattingActor_eventCanPlay_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/AnimatableGaussianSplattingActor.h" },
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
void Z_Construct_UFunction_AAnimatableGaussianSplattingActor_CanPlay_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((AnimatableGaussianSplattingActor_eventCanPlay_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_AAnimatableGaussianSplattingActor_CanPlay_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(AnimatableGaussianSplattingActor_eventCanPlay_Parms), &Z_Construct_UFunction_AAnimatableGaussianSplattingActor_CanPlay_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AAnimatableGaussianSplattingActor_CanPlay_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AAnimatableGaussianSplattingActor_CanPlay_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_CanPlay_Statics::PropPointers) < 2048);
// ********** End Function CanPlay Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AAnimatableGaussianSplattingActor_CanPlay_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AAnimatableGaussianSplattingActor, nullptr, "CanPlay", 	Z_Construct_UFunction_AAnimatableGaussianSplattingActor_CanPlay_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_CanPlay_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_CanPlay_Statics::AnimatableGaussianSplattingActor_eventCanPlay_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_CanPlay_Statics::Function_MetaDataParams), Z_Construct_UFunction_AAnimatableGaussianSplattingActor_CanPlay_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_CanPlay_Statics::AnimatableGaussianSplattingActor_eventCanPlay_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AAnimatableGaussianSplattingActor_CanPlay()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AAnimatableGaussianSplattingActor_CanPlay_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AAnimatableGaussianSplattingActor::execCanPlay)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanPlay();
	P_NATIVE_END;
}
// ********** End Class AAnimatableGaussianSplattingActor Function CanPlay *************************

// ********** Begin Class AAnimatableGaussianSplattingActor Function ClearLoopRegion ***************
struct Z_Construct_UFunction_AAnimatableGaussianSplattingActor_ClearLoopRegion_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Clear the AB region without pausing or seeking. */" },
		{ "ModuleRelativePath", "Public/AnimatableGaussianSplattingActor.h" },
		{ "ToolTip", "Clear the AB region without pausing or seeking." },
	};
#endif // WITH_METADATA

// ********** Begin Function ClearLoopRegion constinit property declarations ***********************
// ********** End Function ClearLoopRegion constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AAnimatableGaussianSplattingActor_ClearLoopRegion_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AAnimatableGaussianSplattingActor, nullptr, "ClearLoopRegion", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_ClearLoopRegion_Statics::Function_MetaDataParams), Z_Construct_UFunction_AAnimatableGaussianSplattingActor_ClearLoopRegion_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AAnimatableGaussianSplattingActor_ClearLoopRegion()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AAnimatableGaussianSplattingActor_ClearLoopRegion_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AAnimatableGaussianSplattingActor::execClearLoopRegion)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClearLoopRegion();
	P_NATIVE_END;
}
// ********** End Class AAnimatableGaussianSplattingActor Function ClearLoopRegion *****************

// ********** Begin Class AAnimatableGaussianSplattingActor Function GetPlaybackRate ***************
struct Z_Construct_UFunction_AAnimatableGaussianSplattingActor_GetPlaybackRate_Statics
{
	struct AnimatableGaussianSplattingActor_eventGetPlaybackRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/AnimatableGaussianSplattingActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetPlaybackRate constinit property declarations ***********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetPlaybackRate constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetPlaybackRate Property Definitions **********************************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AAnimatableGaussianSplattingActor_GetPlaybackRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AnimatableGaussianSplattingActor_eventGetPlaybackRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AAnimatableGaussianSplattingActor_GetPlaybackRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AAnimatableGaussianSplattingActor_GetPlaybackRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_GetPlaybackRate_Statics::PropPointers) < 2048);
// ********** End Function GetPlaybackRate Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AAnimatableGaussianSplattingActor_GetPlaybackRate_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AAnimatableGaussianSplattingActor, nullptr, "GetPlaybackRate", 	Z_Construct_UFunction_AAnimatableGaussianSplattingActor_GetPlaybackRate_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_GetPlaybackRate_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_GetPlaybackRate_Statics::AnimatableGaussianSplattingActor_eventGetPlaybackRate_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_GetPlaybackRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AAnimatableGaussianSplattingActor_GetPlaybackRate_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_GetPlaybackRate_Statics::AnimatableGaussianSplattingActor_eventGetPlaybackRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AAnimatableGaussianSplattingActor_GetPlaybackRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AAnimatableGaussianSplattingActor_GetPlaybackRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AAnimatableGaussianSplattingActor::execGetPlaybackRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetPlaybackRate();
	P_NATIVE_END;
}
// ********** End Class AAnimatableGaussianSplattingActor Function GetPlaybackRate *****************

// ********** Begin Class AAnimatableGaussianSplattingActor Function Pause *************************
struct Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Pause_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/AnimatableGaussianSplattingActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Pause constinit property declarations *********************************
// ********** End Function Pause constinit property declarations ***********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Pause_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AAnimatableGaussianSplattingActor, nullptr, "Pause", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Pause_Statics::Function_MetaDataParams), Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Pause_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Pause()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Pause_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AAnimatableGaussianSplattingActor::execPause)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Pause();
	P_NATIVE_END;
}
// ********** End Class AAnimatableGaussianSplattingActor Function Pause ***************************

// ********** Begin Class AAnimatableGaussianSplattingActor Function Play **************************
struct Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Play_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/AnimatableGaussianSplattingActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Play constinit property declarations **********************************
// ********** End Function Play constinit property declarations ************************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Play_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AAnimatableGaussianSplattingActor, nullptr, "Play", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Play_Statics::Function_MetaDataParams), Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Play_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Play()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Play_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AAnimatableGaussianSplattingActor::execPlay)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Play();
	P_NATIVE_END;
}
// ********** End Class AAnimatableGaussianSplattingActor Function Play ****************************

// ********** Begin Class AAnimatableGaussianSplattingActor Function SeekToFrame *******************
struct Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SeekToFrame_Statics
{
	struct AnimatableGaussianSplattingActor_eventSeekToFrame_Parms
	{
		int32 FrameIndex;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/AnimatableGaussianSplattingActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SeekToFrame constinit property declarations ***************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_FrameIndex;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SeekToFrame constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SeekToFrame Property Definitions **************************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SeekToFrame_Statics::NewProp_FrameIndex = { "FrameIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AnimatableGaussianSplattingActor_eventSeekToFrame_Parms, FrameIndex), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SeekToFrame_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((AnimatableGaussianSplattingActor_eventSeekToFrame_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SeekToFrame_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(AnimatableGaussianSplattingActor_eventSeekToFrame_Parms), &Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SeekToFrame_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SeekToFrame_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SeekToFrame_Statics::NewProp_FrameIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SeekToFrame_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SeekToFrame_Statics::PropPointers) < 2048);
// ********** End Function SeekToFrame Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SeekToFrame_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AAnimatableGaussianSplattingActor, nullptr, "SeekToFrame", 	Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SeekToFrame_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SeekToFrame_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SeekToFrame_Statics::AnimatableGaussianSplattingActor_eventSeekToFrame_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SeekToFrame_Statics::Function_MetaDataParams), Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SeekToFrame_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SeekToFrame_Statics::AnimatableGaussianSplattingActor_eventSeekToFrame_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SeekToFrame()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SeekToFrame_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AAnimatableGaussianSplattingActor::execSeekToFrame)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_FrameIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->SeekToFrame(Z_Param_FrameIndex);
	P_NATIVE_END;
}
// ********** End Class AAnimatableGaussianSplattingActor Function SeekToFrame *********************

// ********** Begin Class AAnimatableGaussianSplattingActor Function SetLoopPointA *****************
struct Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetLoopPointA_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Current frame becomes loop point A. */" },
		{ "ModuleRelativePath", "Public/AnimatableGaussianSplattingActor.h" },
		{ "ToolTip", "Current frame becomes loop point A." },
	};
#endif // WITH_METADATA

// ********** Begin Function SetLoopPointA constinit property declarations *************************
// ********** End Function SetLoopPointA constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetLoopPointA_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AAnimatableGaussianSplattingActor, nullptr, "SetLoopPointA", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetLoopPointA_Statics::Function_MetaDataParams), Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetLoopPointA_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetLoopPointA()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetLoopPointA_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AAnimatableGaussianSplattingActor::execSetLoopPointA)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetLoopPointA();
	P_NATIVE_END;
}
// ********** End Class AAnimatableGaussianSplattingActor Function SetLoopPointA *******************

// ********** Begin Class AAnimatableGaussianSplattingActor Function SetLoopPointB *****************
struct Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetLoopPointB_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Current frame becomes loop point B. */" },
		{ "ModuleRelativePath", "Public/AnimatableGaussianSplattingActor.h" },
		{ "ToolTip", "Current frame becomes loop point B." },
	};
#endif // WITH_METADATA

// ********** Begin Function SetLoopPointB constinit property declarations *************************
// ********** End Function SetLoopPointB constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetLoopPointB_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AAnimatableGaussianSplattingActor, nullptr, "SetLoopPointB", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetLoopPointB_Statics::Function_MetaDataParams), Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetLoopPointB_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetLoopPointB()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetLoopPointB_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AAnimatableGaussianSplattingActor::execSetLoopPointB)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetLoopPointB();
	P_NATIVE_END;
}
// ********** End Class AAnimatableGaussianSplattingActor Function SetLoopPointB *******************

// ********** Begin Class AAnimatableGaussianSplattingActor Function SetPlaybackRate ***************
struct Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetPlaybackRate_Statics
{
	struct AnimatableGaussianSplattingActor_eventSetPlaybackRate_Parms
	{
		float Rate;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Speed in [0.1, 3.0], snapped to 0.1. Does not seek and does not reload. */" },
		{ "ModuleRelativePath", "Public/AnimatableGaussianSplattingActor.h" },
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
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetPlaybackRate_Statics::NewProp_Rate = { "Rate", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AnimatableGaussianSplattingActor_eventSetPlaybackRate_Parms, Rate), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetPlaybackRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetPlaybackRate_Statics::NewProp_Rate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetPlaybackRate_Statics::PropPointers) < 2048);
// ********** End Function SetPlaybackRate Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetPlaybackRate_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AAnimatableGaussianSplattingActor, nullptr, "SetPlaybackRate", 	Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetPlaybackRate_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetPlaybackRate_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetPlaybackRate_Statics::AnimatableGaussianSplattingActor_eventSetPlaybackRate_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetPlaybackRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetPlaybackRate_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetPlaybackRate_Statics::AnimatableGaussianSplattingActor_eventSetPlaybackRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetPlaybackRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetPlaybackRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AAnimatableGaussianSplattingActor::execSetPlaybackRate)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Rate);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetPlaybackRate(Z_Param_Rate);
	P_NATIVE_END;
}
// ********** End Class AAnimatableGaussianSplattingActor Function SetPlaybackRate *****************

// ********** Begin Class AAnimatableGaussianSplattingActor Function StepFrame *********************
struct Z_Construct_UFunction_AAnimatableGaussianSplattingActor_StepFrame_Statics
{
	struct AnimatableGaussianSplattingActor_eventStepFrame_Parms
	{
		int32 Delta;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/**\n     * Pause continuous playback, then move one source frame.\n     * Delta < 0 is the previous frame and Delta > 0 is the next frame.\n     * The step is one clip frame, not a rate-scaled jump. The first and last\n     * frames do not wrap. The AB region does not limit the step.\n     */" },
		{ "ModuleRelativePath", "Public/AnimatableGaussianSplattingActor.h" },
		{ "ToolTip", "Pause continuous playback, then move one source frame.\nDelta < 0 is the previous frame and Delta > 0 is the next frame.\nThe step is one clip frame, not a rate-scaled jump. The first and last\nframes do not wrap. The AB region does not limit the step." },
	};
#endif // WITH_METADATA

// ********** Begin Function StepFrame constinit property declarations *****************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Delta;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function StepFrame constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function StepFrame Property Definitions ****************************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AAnimatableGaussianSplattingActor_StepFrame_Statics::NewProp_Delta = { "Delta", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AnimatableGaussianSplattingActor_eventStepFrame_Parms, Delta), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AAnimatableGaussianSplattingActor_StepFrame_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AAnimatableGaussianSplattingActor_StepFrame_Statics::NewProp_Delta,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_StepFrame_Statics::PropPointers) < 2048);
// ********** End Function StepFrame Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AAnimatableGaussianSplattingActor_StepFrame_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AAnimatableGaussianSplattingActor, nullptr, "StepFrame", 	Z_Construct_UFunction_AAnimatableGaussianSplattingActor_StepFrame_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_StepFrame_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_StepFrame_Statics::AnimatableGaussianSplattingActor_eventStepFrame_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_StepFrame_Statics::Function_MetaDataParams), Z_Construct_UFunction_AAnimatableGaussianSplattingActor_StepFrame_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_StepFrame_Statics::AnimatableGaussianSplattingActor_eventStepFrame_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AAnimatableGaussianSplattingActor_StepFrame()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AAnimatableGaussianSplattingActor_StepFrame_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AAnimatableGaussianSplattingActor::execStepFrame)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_Delta);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->StepFrame(Z_Param_Delta);
	P_NATIVE_END;
}
// ********** End Class AAnimatableGaussianSplattingActor Function StepFrame ***********************

// ********** Begin Class AAnimatableGaussianSplattingActor Function Stop **************************
struct Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Stop_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/AnimatableGaussianSplattingActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Stop constinit property declarations **********************************
// ********** End Function Stop constinit property declarations ************************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Stop_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AAnimatableGaussianSplattingActor, nullptr, "Stop", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Stop_Statics::Function_MetaDataParams), Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Stop_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Stop()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Stop_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AAnimatableGaussianSplattingActor::execStop)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Stop();
	P_NATIVE_END;
}
// ********** End Class AAnimatableGaussianSplattingActor Function Stop ****************************

// ********** Begin Class AAnimatableGaussianSplattingActor ****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_AAnimatableGaussianSplattingActor;
UClass* AAnimatableGaussianSplattingActor::GetPrivateStaticClass()
{
	using TClass = AAnimatableGaussianSplattingActor;
	if (!Z_Registration_Info_UClass_AAnimatableGaussianSplattingActor.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("AnimatableGaussianSplattingActor"),
			Z_Registration_Info_UClass_AAnimatableGaussianSplattingActor.InnerSingleton,
			StaticRegisterNativesAAnimatableGaussianSplattingActor,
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
	return Z_Registration_Info_UClass_AAnimatableGaussianSplattingActor.InnerSingleton;
}
UClass* Z_Construct_UClass_AAnimatableGaussianSplattingActor_NoRegister()
{
	return AAnimatableGaussianSplattingActor::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AAnimatableGaussianSplattingActor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "AnimatableGaussianSplattingActor.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/AnimatableGaussianSplattingActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SplattingComponent_MetaData[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/AnimatableGaussianSplattingActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnPlaybackStateChanged_MetaData[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/AnimatableGaussianSplattingActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class AAnimatableGaussianSplattingActor constinit property declarations ********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SplattingComponent;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnPlaybackStateChanged;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class AAnimatableGaussianSplattingActor constinit property declarations **********
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CanPlay"), .Pointer = &AAnimatableGaussianSplattingActor::execCanPlay },
		{ .NameUTF8 = UTF8TEXT("ClearLoopRegion"), .Pointer = &AAnimatableGaussianSplattingActor::execClearLoopRegion },
		{ .NameUTF8 = UTF8TEXT("GetPlaybackRate"), .Pointer = &AAnimatableGaussianSplattingActor::execGetPlaybackRate },
		{ .NameUTF8 = UTF8TEXT("Pause"), .Pointer = &AAnimatableGaussianSplattingActor::execPause },
		{ .NameUTF8 = UTF8TEXT("Play"), .Pointer = &AAnimatableGaussianSplattingActor::execPlay },
		{ .NameUTF8 = UTF8TEXT("SeekToFrame"), .Pointer = &AAnimatableGaussianSplattingActor::execSeekToFrame },
		{ .NameUTF8 = UTF8TEXT("SetLoopPointA"), .Pointer = &AAnimatableGaussianSplattingActor::execSetLoopPointA },
		{ .NameUTF8 = UTF8TEXT("SetLoopPointB"), .Pointer = &AAnimatableGaussianSplattingActor::execSetLoopPointB },
		{ .NameUTF8 = UTF8TEXT("SetPlaybackRate"), .Pointer = &AAnimatableGaussianSplattingActor::execSetPlaybackRate },
		{ .NameUTF8 = UTF8TEXT("StepFrame"), .Pointer = &AAnimatableGaussianSplattingActor::execStepFrame },
		{ .NameUTF8 = UTF8TEXT("Stop"), .Pointer = &AAnimatableGaussianSplattingActor::execStop },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AAnimatableGaussianSplattingActor_CanPlay, "CanPlay" }, // 1090863207
		{ &Z_Construct_UFunction_AAnimatableGaussianSplattingActor_ClearLoopRegion, "ClearLoopRegion" }, // 1352678917
		{ &Z_Construct_UFunction_AAnimatableGaussianSplattingActor_GetPlaybackRate, "GetPlaybackRate" }, // 4265394163
		{ &Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Pause, "Pause" }, // 2327487291
		{ &Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Play, "Play" }, // 2492070656
		{ &Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SeekToFrame, "SeekToFrame" }, // 4221724419
		{ &Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetLoopPointA, "SetLoopPointA" }, // 407632955
		{ &Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetLoopPointB, "SetLoopPointB" }, // 2810954074
		{ &Z_Construct_UFunction_AAnimatableGaussianSplattingActor_SetPlaybackRate, "SetPlaybackRate" }, // 2846889287
		{ &Z_Construct_UFunction_AAnimatableGaussianSplattingActor_StepFrame, "StepFrame" }, // 1965444560
		{ &Z_Construct_UFunction_AAnimatableGaussianSplattingActor_Stop, "Stop" }, // 3513603231
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AAnimatableGaussianSplattingActor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_AAnimatableGaussianSplattingActor_Statics

// ********** Begin Class AAnimatableGaussianSplattingActor Property Definitions *******************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AAnimatableGaussianSplattingActor_Statics::NewProp_SplattingComponent = { "SplattingComponent", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AAnimatableGaussianSplattingActor, SplattingComponent), Z_Construct_UClass_UAnimatableGaussianSplattingComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SplattingComponent_MetaData), NewProp_SplattingComponent_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_AAnimatableGaussianSplattingActor_Statics::NewProp_OnPlaybackStateChanged = { "OnPlaybackStateChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AAnimatableGaussianSplattingActor, OnPlaybackStateChanged), Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnPlaybackStateChanged_MetaData), NewProp_OnPlaybackStateChanged_MetaData) }; // 1169120741
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AAnimatableGaussianSplattingActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AAnimatableGaussianSplattingActor_Statics::NewProp_SplattingComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AAnimatableGaussianSplattingActor_Statics::NewProp_OnPlaybackStateChanged,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AAnimatableGaussianSplattingActor_Statics::PropPointers) < 2048);
// ********** End Class AAnimatableGaussianSplattingActor Property Definitions *********************
UObject* (*const Z_Construct_UClass_AAnimatableGaussianSplattingActor_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MLSLabsRenderer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AAnimatableGaussianSplattingActor_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AAnimatableGaussianSplattingActor_Statics::ClassParams = {
	&AAnimatableGaussianSplattingActor::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AAnimatableGaussianSplattingActor_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AAnimatableGaussianSplattingActor_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AAnimatableGaussianSplattingActor_Statics::Class_MetaDataParams), Z_Construct_UClass_AAnimatableGaussianSplattingActor_Statics::Class_MetaDataParams)
};
void AAnimatableGaussianSplattingActor::StaticRegisterNativesAAnimatableGaussianSplattingActor()
{
	UClass* Class = AAnimatableGaussianSplattingActor::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_AAnimatableGaussianSplattingActor_Statics::Funcs));
}
UClass* Z_Construct_UClass_AAnimatableGaussianSplattingActor()
{
	if (!Z_Registration_Info_UClass_AAnimatableGaussianSplattingActor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AAnimatableGaussianSplattingActor.OuterSingleton, Z_Construct_UClass_AAnimatableGaussianSplattingActor_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AAnimatableGaussianSplattingActor.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AAnimatableGaussianSplattingActor);
AAnimatableGaussianSplattingActor::~AAnimatableGaussianSplattingActor() {}
// ********** End Class AAnimatableGaussianSplattingActor ******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_AnimatableGaussianSplattingActor_h__Script_MLSLabsRenderer_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AAnimatableGaussianSplattingActor, AAnimatableGaussianSplattingActor::StaticClass, TEXT("AAnimatableGaussianSplattingActor"), &Z_Registration_Info_UClass_AAnimatableGaussianSplattingActor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AAnimatableGaussianSplattingActor), 1869420652U) },
	};
}; // Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_AnimatableGaussianSplattingActor_h__Script_MLSLabsRenderer_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_AnimatableGaussianSplattingActor_h__Script_MLSLabsRenderer_3508339045{
	TEXT("/Script/MLSLabsRenderer"),
	Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_AnimatableGaussianSplattingActor_h__Script_MLSLabsRenderer_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_AnimatableGaussianSplattingActor_h__Script_MLSLabsRenderer_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
