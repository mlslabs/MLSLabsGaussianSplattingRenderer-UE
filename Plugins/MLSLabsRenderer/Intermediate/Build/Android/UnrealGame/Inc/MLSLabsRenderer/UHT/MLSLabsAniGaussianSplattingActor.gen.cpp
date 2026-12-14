// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MLSLabsAniGaussianSplattingActor.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMLSLabsAniGaussianSplattingActor() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
MLSLABSRENDERER_API UClass* Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor();
MLSLABSRENDERER_API UClass* Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_NoRegister();
MLSLABSRENDERER_API UClass* Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_NoRegister();
MLSLABSRENDERER_API UEnum* Z_Construct_UEnum_MLSLabsRenderer_EMlslabsPlaybackState();
MLSLABSRENDERER_API UFunction* Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsLoadFailed__DelegateSignature();
MLSLABSRENDERER_API UFunction* Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_MLSLabsRenderer();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EMlslabsPlaybackState *****************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EMlslabsPlaybackState;
static UEnum* EMlslabsPlaybackState_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EMlslabsPlaybackState.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EMlslabsPlaybackState.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MLSLabsRenderer_EMlslabsPlaybackState, (UObject*)Z_Construct_UPackage__Script_MLSLabsRenderer(), TEXT("EMlslabsPlaybackState"));
	}
	return Z_Registration_Info_UEnum_EMlslabsPlaybackState.OuterSingleton;
}
template<> MLSLABSRENDERER_NON_ATTRIBUTED_API UEnum* StaticEnum<EMlslabsPlaybackState>()
{
	return EMlslabsPlaybackState_StaticEnum();
}
struct Z_Construct_UEnum_MLSLabsRenderer_EMlslabsPlaybackState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Ended.DisplayName", "Ended" },
		{ "Ended.Name", "EMlslabsPlaybackState::Ended" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
		{ "Playing.DisplayName", "Playing" },
		{ "Playing.Name", "EMlslabsPlaybackState::Playing" },
		{ "Started.DisplayName", "Started" },
		{ "Started.Name", "EMlslabsPlaybackState::Started" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EMlslabsPlaybackState::Started", (int64)EMlslabsPlaybackState::Started },
		{ "EMlslabsPlaybackState::Playing", (int64)EMlslabsPlaybackState::Playing },
		{ "EMlslabsPlaybackState::Ended", (int64)EMlslabsPlaybackState::Ended },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MLSLabsRenderer_EMlslabsPlaybackState_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MLSLabsRenderer_EMlslabsPlaybackState_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MLSLabsRenderer,
	nullptr,
	"EMlslabsPlaybackState",
	"EMlslabsPlaybackState",
	Z_Construct_UEnum_MLSLabsRenderer_EMlslabsPlaybackState_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MLSLabsRenderer_EMlslabsPlaybackState_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MLSLabsRenderer_EMlslabsPlaybackState_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MLSLabsRenderer_EMlslabsPlaybackState_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MLSLabsRenderer_EMlslabsPlaybackState()
{
	if (!Z_Registration_Info_UEnum_EMlslabsPlaybackState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EMlslabsPlaybackState.InnerSingleton, Z_Construct_UEnum_MLSLabsRenderer_EMlslabsPlaybackState_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EMlslabsPlaybackState.InnerSingleton;
}
// ********** End Enum EMlslabsPlaybackState *******************************************************

// ********** Begin Delegate FOnMlslabsPlaybackStateChanged ****************************************
struct Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature_Statics
{
	struct _Script_MLSLabsRenderer_eventOnMlslabsPlaybackStateChanged_Parms
	{
		EMlslabsPlaybackState PlaybackState;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnMlslabsPlaybackStateChanged constinit property declarations ********
	static const UECodeGen_Private::FBytePropertyParams NewProp_PlaybackState_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_PlaybackState;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnMlslabsPlaybackStateChanged constinit property declarations **********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnMlslabsPlaybackStateChanged Property Definitions *******************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature_Statics::NewProp_PlaybackState_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature_Statics::NewProp_PlaybackState = { "PlaybackState", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MLSLabsRenderer_eventOnMlslabsPlaybackStateChanged_Parms, PlaybackState), Z_Construct_UEnum_MLSLabsRenderer_EMlslabsPlaybackState, METADATA_PARAMS(0, nullptr) }; // 129991438
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature_Statics::NewProp_PlaybackState_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature_Statics::NewProp_PlaybackState,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnMlslabsPlaybackStateChanged Property Definitions *********************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_MLSLabsRenderer, nullptr, "OnMlslabsPlaybackStateChanged__DelegateSignature", 	Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature_Statics::_Script_MLSLabsRenderer_eventOnMlslabsPlaybackStateChanged_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature_Statics::_Script_MLSLabsRenderer_eventOnMlslabsPlaybackStateChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnMlslabsPlaybackStateChanged_DelegateWrapper(const FMulticastScriptDelegate& OnMlslabsPlaybackStateChanged, EMlslabsPlaybackState PlaybackState)
{
	struct _Script_MLSLabsRenderer_eventOnMlslabsPlaybackStateChanged_Parms
	{
		EMlslabsPlaybackState PlaybackState;
	};
	_Script_MLSLabsRenderer_eventOnMlslabsPlaybackStateChanged_Parms Parms;
	Parms.PlaybackState=PlaybackState;
	OnMlslabsPlaybackStateChanged.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnMlslabsPlaybackStateChanged ******************************************

// ********** Begin Delegate FOnMlslabsLoadFailed **************************************************
struct Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsLoadFailed__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnMlslabsLoadFailed constinit property declarations ******************
// ********** End Delegate FOnMlslabsLoadFailed constinit property declarations ********************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsLoadFailed__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_MLSLabsRenderer, nullptr, "OnMlslabsLoadFailed__DelegateSignature", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsLoadFailed__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsLoadFailed__DelegateSignature_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsLoadFailed__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsLoadFailed__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnMlslabsLoadFailed_DelegateWrapper(const FMulticastScriptDelegate& OnMlslabsLoadFailed)
{
	OnMlslabsLoadFailed.ProcessMulticastDelegate<UObject>(NULL);
}
// ********** End Delegate FOnMlslabsLoadFailed ****************************************************

// ********** Begin Class AMLSLabsAniGaussianSplattingActor Function CanPlay ***********************
struct Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_CanPlay_Statics
{
	struct MLSLabsAniGaussianSplattingActor_eventCanPlay_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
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
void Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_CanPlay_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MLSLabsAniGaussianSplattingActor_eventCanPlay_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_CanPlay_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MLSLabsAniGaussianSplattingActor_eventCanPlay_Parms), &Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_CanPlay_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_CanPlay_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_CanPlay_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_CanPlay_Statics::PropPointers) < 2048);
// ********** End Function CanPlay Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_CanPlay_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor, nullptr, "CanPlay", 	Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_CanPlay_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_CanPlay_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_CanPlay_Statics::MLSLabsAniGaussianSplattingActor_eventCanPlay_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_CanPlay_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_CanPlay_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_CanPlay_Statics::MLSLabsAniGaussianSplattingActor_eventCanPlay_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_CanPlay()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_CanPlay_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AMLSLabsAniGaussianSplattingActor::execCanPlay)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanPlay();
	P_NATIVE_END;
}
// ********** End Class AMLSLabsAniGaussianSplattingActor Function CanPlay *************************

// ********** Begin Class AMLSLabsAniGaussianSplattingActor Function ClearLoopRegion ***************
struct Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_ClearLoopRegion_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Clear the AB region without pausing or seeking. */" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
		{ "ToolTip", "Clear the AB region without pausing or seeking." },
	};
#endif // WITH_METADATA

// ********** Begin Function ClearLoopRegion constinit property declarations ***********************
// ********** End Function ClearLoopRegion constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_ClearLoopRegion_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor, nullptr, "ClearLoopRegion", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_ClearLoopRegion_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_ClearLoopRegion_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_ClearLoopRegion()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_ClearLoopRegion_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AMLSLabsAniGaussianSplattingActor::execClearLoopRegion)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClearLoopRegion();
	P_NATIVE_END;
}
// ********** End Class AMLSLabsAniGaussianSplattingActor Function ClearLoopRegion *****************

// ********** Begin Class AMLSLabsAniGaussianSplattingActor Function GetCurrentTime ****************
struct Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetCurrentTime_Statics
{
	struct MLSLabsAniGaussianSplattingActor_eventGetCurrentTime_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Playback position in seconds. 0 when nothing is loaded. */" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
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
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetCurrentTime_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingActor_eventGetCurrentTime_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetCurrentTime_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetCurrentTime_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetCurrentTime_Statics::PropPointers) < 2048);
// ********** End Function GetCurrentTime Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetCurrentTime_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor, nullptr, "GetCurrentTime", 	Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetCurrentTime_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetCurrentTime_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetCurrentTime_Statics::MLSLabsAniGaussianSplattingActor_eventGetCurrentTime_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetCurrentTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetCurrentTime_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetCurrentTime_Statics::MLSLabsAniGaussianSplattingActor_eventGetCurrentTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetCurrentTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetCurrentTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AMLSLabsAniGaussianSplattingActor::execGetCurrentTime)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurrentTime();
	P_NATIVE_END;
}
// ********** End Class AMLSLabsAniGaussianSplattingActor Function GetCurrentTime ******************

// ********** Begin Class AMLSLabsAniGaussianSplattingActor Function GetDuration *******************
struct Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetDuration_Statics
{
	struct MLSLabsAniGaussianSplattingActor_eventGetDuration_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Clip length in seconds. 0 when nothing is loaded. */" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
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
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetDuration_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingActor_eventGetDuration_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetDuration_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetDuration_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetDuration_Statics::PropPointers) < 2048);
// ********** End Function GetDuration Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetDuration_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor, nullptr, "GetDuration", 	Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetDuration_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetDuration_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetDuration_Statics::MLSLabsAniGaussianSplattingActor_eventGetDuration_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetDuration_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetDuration_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetDuration_Statics::MLSLabsAniGaussianSplattingActor_eventGetDuration_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetDuration()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetDuration_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AMLSLabsAniGaussianSplattingActor::execGetDuration)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetDuration();
	P_NATIVE_END;
}
// ********** End Class AMLSLabsAniGaussianSplattingActor Function GetDuration *********************

// ********** Begin Class AMLSLabsAniGaussianSplattingActor Function GetPlaybackRate ***************
struct Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetPlaybackRate_Statics
{
	struct MLSLabsAniGaussianSplattingActor_eventGetPlaybackRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetPlaybackRate constinit property declarations ***********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetPlaybackRate constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetPlaybackRate Property Definitions **********************************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetPlaybackRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingActor_eventGetPlaybackRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetPlaybackRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetPlaybackRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetPlaybackRate_Statics::PropPointers) < 2048);
// ********** End Function GetPlaybackRate Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetPlaybackRate_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor, nullptr, "GetPlaybackRate", 	Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetPlaybackRate_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetPlaybackRate_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetPlaybackRate_Statics::MLSLabsAniGaussianSplattingActor_eventGetPlaybackRate_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetPlaybackRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetPlaybackRate_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetPlaybackRate_Statics::MLSLabsAniGaussianSplattingActor_eventGetPlaybackRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetPlaybackRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetPlaybackRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AMLSLabsAniGaussianSplattingActor::execGetPlaybackRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetPlaybackRate();
	P_NATIVE_END;
}
// ********** End Class AMLSLabsAniGaussianSplattingActor Function GetPlaybackRate *****************

// ********** Begin Class AMLSLabsAniGaussianSplattingActor Function IsLooping *********************
struct Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_IsLooping_Statics
{
	struct MLSLabsAniGaussianSplattingActor_eventIsLooping_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsLooping constinit property declarations *****************************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsLooping constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsLooping Property Definitions ****************************************
void Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_IsLooping_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MLSLabsAniGaussianSplattingActor_eventIsLooping_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_IsLooping_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MLSLabsAniGaussianSplattingActor_eventIsLooping_Parms), &Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_IsLooping_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_IsLooping_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_IsLooping_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_IsLooping_Statics::PropPointers) < 2048);
// ********** End Function IsLooping Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_IsLooping_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor, nullptr, "IsLooping", 	Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_IsLooping_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_IsLooping_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_IsLooping_Statics::MLSLabsAniGaussianSplattingActor_eventIsLooping_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_IsLooping_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_IsLooping_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_IsLooping_Statics::MLSLabsAniGaussianSplattingActor_eventIsLooping_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_IsLooping()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_IsLooping_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AMLSLabsAniGaussianSplattingActor::execIsLooping)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsLooping();
	P_NATIVE_END;
}
// ********** End Class AMLSLabsAniGaussianSplattingActor Function IsLooping ***********************

// ********** Begin Class AMLSLabsAniGaussianSplattingActor Function Pause *************************
struct Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Pause_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Pause constinit property declarations *********************************
// ********** End Function Pause constinit property declarations ***********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Pause_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor, nullptr, "Pause", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Pause_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Pause_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Pause()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Pause_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AMLSLabsAniGaussianSplattingActor::execPause)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Pause();
	P_NATIVE_END;
}
// ********** End Class AMLSLabsAniGaussianSplattingActor Function Pause ***************************

// ********** Begin Class AMLSLabsAniGaussianSplattingActor Function Play **************************
struct Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Play_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Play constinit property declarations **********************************
// ********** End Function Play constinit property declarations ************************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Play_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor, nullptr, "Play", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Play_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Play_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Play()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Play_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AMLSLabsAniGaussianSplattingActor::execPlay)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Play();
	P_NATIVE_END;
}
// ********** End Class AMLSLabsAniGaussianSplattingActor Function Play ****************************

// ********** Begin Class AMLSLabsAniGaussianSplattingActor Function SeekToFrame *******************
struct Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SeekToFrame_Statics
{
	struct MLSLabsAniGaussianSplattingActor_eventSeekToFrame_Parms
	{
		int32 FrameIndex;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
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
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SeekToFrame_Statics::NewProp_FrameIndex = { "FrameIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingActor_eventSeekToFrame_Parms, FrameIndex), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SeekToFrame_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MLSLabsAniGaussianSplattingActor_eventSeekToFrame_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SeekToFrame_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MLSLabsAniGaussianSplattingActor_eventSeekToFrame_Parms), &Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SeekToFrame_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SeekToFrame_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SeekToFrame_Statics::NewProp_FrameIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SeekToFrame_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SeekToFrame_Statics::PropPointers) < 2048);
// ********** End Function SeekToFrame Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SeekToFrame_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor, nullptr, "SeekToFrame", 	Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SeekToFrame_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SeekToFrame_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SeekToFrame_Statics::MLSLabsAniGaussianSplattingActor_eventSeekToFrame_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SeekToFrame_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SeekToFrame_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SeekToFrame_Statics::MLSLabsAniGaussianSplattingActor_eventSeekToFrame_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SeekToFrame()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SeekToFrame_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AMLSLabsAniGaussianSplattingActor::execSeekToFrame)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_FrameIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->SeekToFrame(Z_Param_FrameIndex);
	P_NATIVE_END;
}
// ********** End Class AMLSLabsAniGaussianSplattingActor Function SeekToFrame *********************

// ********** Begin Class AMLSLabsAniGaussianSplattingActor Function SetLooping ********************
struct Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLooping_Statics
{
	struct MLSLabsAniGaussianSplattingActor_eventSetLooping_Parms
	{
		bool bInLoop;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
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
void Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLooping_Statics::NewProp_bInLoop_SetBit(void* Obj)
{
	((MLSLabsAniGaussianSplattingActor_eventSetLooping_Parms*)Obj)->bInLoop = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLooping_Statics::NewProp_bInLoop = { "bInLoop", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MLSLabsAniGaussianSplattingActor_eventSetLooping_Parms), &Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLooping_Statics::NewProp_bInLoop_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLooping_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLooping_Statics::NewProp_bInLoop,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLooping_Statics::PropPointers) < 2048);
// ********** End Function SetLooping Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLooping_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor, nullptr, "SetLooping", 	Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLooping_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLooping_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLooping_Statics::MLSLabsAniGaussianSplattingActor_eventSetLooping_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLooping_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLooping_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLooping_Statics::MLSLabsAniGaussianSplattingActor_eventSetLooping_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLooping()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLooping_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AMLSLabsAniGaussianSplattingActor::execSetLooping)
{
	P_GET_UBOOL(Z_Param_bInLoop);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetLooping(Z_Param_bInLoop);
	P_NATIVE_END;
}
// ********** End Class AMLSLabsAniGaussianSplattingActor Function SetLooping **********************

// ********** Begin Class AMLSLabsAniGaussianSplattingActor Function SetLoopPointA *****************
struct Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLoopPointA_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Current frame becomes loop point A. */" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
		{ "ToolTip", "Current frame becomes loop point A." },
	};
#endif // WITH_METADATA

// ********** Begin Function SetLoopPointA constinit property declarations *************************
// ********** End Function SetLoopPointA constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLoopPointA_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor, nullptr, "SetLoopPointA", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLoopPointA_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLoopPointA_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLoopPointA()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLoopPointA_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AMLSLabsAniGaussianSplattingActor::execSetLoopPointA)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetLoopPointA();
	P_NATIVE_END;
}
// ********** End Class AMLSLabsAniGaussianSplattingActor Function SetLoopPointA *******************

// ********** Begin Class AMLSLabsAniGaussianSplattingActor Function SetLoopPointB *****************
struct Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLoopPointB_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Current frame becomes loop point B. */" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
		{ "ToolTip", "Current frame becomes loop point B." },
	};
#endif // WITH_METADATA

// ********** Begin Function SetLoopPointB constinit property declarations *************************
// ********** End Function SetLoopPointB constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLoopPointB_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor, nullptr, "SetLoopPointB", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLoopPointB_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLoopPointB_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLoopPointB()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLoopPointB_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AMLSLabsAniGaussianSplattingActor::execSetLoopPointB)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetLoopPointB();
	P_NATIVE_END;
}
// ********** End Class AMLSLabsAniGaussianSplattingActor Function SetLoopPointB *******************

// ********** Begin Class AMLSLabsAniGaussianSplattingActor Function SetPlaybackRate ***************
struct Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetPlaybackRate_Statics
{
	struct MLSLabsAniGaussianSplattingActor_eventSetPlaybackRate_Parms
	{
		float Rate;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Speed in [0.1, 3.0], snapped to 0.1. Does not seek and does not reload. */" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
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
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetPlaybackRate_Statics::NewProp_Rate = { "Rate", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingActor_eventSetPlaybackRate_Parms, Rate), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetPlaybackRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetPlaybackRate_Statics::NewProp_Rate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetPlaybackRate_Statics::PropPointers) < 2048);
// ********** End Function SetPlaybackRate Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetPlaybackRate_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor, nullptr, "SetPlaybackRate", 	Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetPlaybackRate_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetPlaybackRate_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetPlaybackRate_Statics::MLSLabsAniGaussianSplattingActor_eventSetPlaybackRate_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetPlaybackRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetPlaybackRate_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetPlaybackRate_Statics::MLSLabsAniGaussianSplattingActor_eventSetPlaybackRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetPlaybackRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetPlaybackRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AMLSLabsAniGaussianSplattingActor::execSetPlaybackRate)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Rate);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetPlaybackRate(Z_Param_Rate);
	P_NATIVE_END;
}
// ********** End Class AMLSLabsAniGaussianSplattingActor Function SetPlaybackRate *****************

// ********** Begin Class AMLSLabsAniGaussianSplattingActor Function StepFrame *********************
struct Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_StepFrame_Statics
{
	struct MLSLabsAniGaussianSplattingActor_eventStepFrame_Parms
	{
		int32 Delta;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/**\n     * Pause continuous playback, then move one source frame.\n     * Delta < 0 is the previous frame and Delta > 0 is the next frame.\n     * The step is one clip frame, not a rate-scaled jump. The first and last\n     * frames do not wrap. The AB region does not limit the step.\n     */" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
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
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_StepFrame_Statics::NewProp_Delta = { "Delta", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MLSLabsAniGaussianSplattingActor_eventStepFrame_Parms, Delta), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_StepFrame_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_StepFrame_Statics::NewProp_Delta,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_StepFrame_Statics::PropPointers) < 2048);
// ********** End Function StepFrame Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_StepFrame_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor, nullptr, "StepFrame", 	Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_StepFrame_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_StepFrame_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_StepFrame_Statics::MLSLabsAniGaussianSplattingActor_eventStepFrame_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_StepFrame_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_StepFrame_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_StepFrame_Statics::MLSLabsAniGaussianSplattingActor_eventStepFrame_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_StepFrame()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_StepFrame_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AMLSLabsAniGaussianSplattingActor::execStepFrame)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_Delta);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->StepFrame(Z_Param_Delta);
	P_NATIVE_END;
}
// ********** End Class AMLSLabsAniGaussianSplattingActor Function StepFrame ***********************

// ********** Begin Class AMLSLabsAniGaussianSplattingActor Function Stop **************************
struct Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Stop_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Stop constinit property declarations **********************************
// ********** End Function Stop constinit property declarations ************************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Stop_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor, nullptr, "Stop", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Stop_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Stop_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Stop()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Stop_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AMLSLabsAniGaussianSplattingActor::execStop)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Stop();
	P_NATIVE_END;
}
// ********** End Class AMLSLabsAniGaussianSplattingActor Function Stop ****************************

// ********** Begin Class AMLSLabsAniGaussianSplattingActor ****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_AMLSLabsAniGaussianSplattingActor;
UClass* AMLSLabsAniGaussianSplattingActor::GetPrivateStaticClass()
{
	using TClass = AMLSLabsAniGaussianSplattingActor;
	if (!Z_Registration_Info_UClass_AMLSLabsAniGaussianSplattingActor.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MLSLabsAniGaussianSplattingActor"),
			Z_Registration_Info_UClass_AMLSLabsAniGaussianSplattingActor.InnerSingleton,
			StaticRegisterNativesAMLSLabsAniGaussianSplattingActor,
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
	return Z_Registration_Info_UClass_AMLSLabsAniGaussianSplattingActor.InnerSingleton;
}
UClass* Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_NoRegister()
{
	return AMLSLabsAniGaussianSplattingActor::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "MLSLabsAniGaussianSplattingActor.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SplattingComponent_MetaData[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnPlaybackStateChanged_MetaData[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnLoadFailed_MetaData[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Game thread: the .mlslabs path did not load. The actor is still alive when this fires. */" },
		{ "ModuleRelativePath", "Public/MLSLabsAniGaussianSplattingActor.h" },
		{ "ToolTip", "Game thread: the .mlslabs path did not load. The actor is still alive when this fires." },
	};
#endif // WITH_METADATA

// ********** Begin Class AMLSLabsAniGaussianSplattingActor constinit property declarations ********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SplattingComponent;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnPlaybackStateChanged;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnLoadFailed;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class AMLSLabsAniGaussianSplattingActor constinit property declarations **********
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CanPlay"), .Pointer = &AMLSLabsAniGaussianSplattingActor::execCanPlay },
		{ .NameUTF8 = UTF8TEXT("ClearLoopRegion"), .Pointer = &AMLSLabsAniGaussianSplattingActor::execClearLoopRegion },
		{ .NameUTF8 = UTF8TEXT("GetCurrentTime"), .Pointer = &AMLSLabsAniGaussianSplattingActor::execGetCurrentTime },
		{ .NameUTF8 = UTF8TEXT("GetDuration"), .Pointer = &AMLSLabsAniGaussianSplattingActor::execGetDuration },
		{ .NameUTF8 = UTF8TEXT("GetPlaybackRate"), .Pointer = &AMLSLabsAniGaussianSplattingActor::execGetPlaybackRate },
		{ .NameUTF8 = UTF8TEXT("IsLooping"), .Pointer = &AMLSLabsAniGaussianSplattingActor::execIsLooping },
		{ .NameUTF8 = UTF8TEXT("Pause"), .Pointer = &AMLSLabsAniGaussianSplattingActor::execPause },
		{ .NameUTF8 = UTF8TEXT("Play"), .Pointer = &AMLSLabsAniGaussianSplattingActor::execPlay },
		{ .NameUTF8 = UTF8TEXT("SeekToFrame"), .Pointer = &AMLSLabsAniGaussianSplattingActor::execSeekToFrame },
		{ .NameUTF8 = UTF8TEXT("SetLooping"), .Pointer = &AMLSLabsAniGaussianSplattingActor::execSetLooping },
		{ .NameUTF8 = UTF8TEXT("SetLoopPointA"), .Pointer = &AMLSLabsAniGaussianSplattingActor::execSetLoopPointA },
		{ .NameUTF8 = UTF8TEXT("SetLoopPointB"), .Pointer = &AMLSLabsAniGaussianSplattingActor::execSetLoopPointB },
		{ .NameUTF8 = UTF8TEXT("SetPlaybackRate"), .Pointer = &AMLSLabsAniGaussianSplattingActor::execSetPlaybackRate },
		{ .NameUTF8 = UTF8TEXT("StepFrame"), .Pointer = &AMLSLabsAniGaussianSplattingActor::execStepFrame },
		{ .NameUTF8 = UTF8TEXT("Stop"), .Pointer = &AMLSLabsAniGaussianSplattingActor::execStop },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_CanPlay, "CanPlay" }, // 3868504691
		{ &Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_ClearLoopRegion, "ClearLoopRegion" }, // 3883143941
		{ &Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetCurrentTime, "GetCurrentTime" }, // 653869066
		{ &Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetDuration, "GetDuration" }, // 977001810
		{ &Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_GetPlaybackRate, "GetPlaybackRate" }, // 1038308104
		{ &Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_IsLooping, "IsLooping" }, // 950311671
		{ &Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Pause, "Pause" }, // 347217017
		{ &Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Play, "Play" }, // 1916626740
		{ &Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SeekToFrame, "SeekToFrame" }, // 4057044900
		{ &Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLooping, "SetLooping" }, // 1003444156
		{ &Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLoopPointA, "SetLoopPointA" }, // 820680483
		{ &Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetLoopPointB, "SetLoopPointB" }, // 1688811175
		{ &Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_SetPlaybackRate, "SetPlaybackRate" }, // 3597730269
		{ &Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_StepFrame, "StepFrame" }, // 2173398107
		{ &Z_Construct_UFunction_AMLSLabsAniGaussianSplattingActor_Stop, "Stop" }, // 4200523265
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMLSLabsAniGaussianSplattingActor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics

// ********** Begin Class AMLSLabsAniGaussianSplattingActor Property Definitions *******************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics::NewProp_SplattingComponent = { "SplattingComponent", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMLSLabsAniGaussianSplattingActor, SplattingComponent), Z_Construct_UClass_UMLSLabsAniGaussianSplattingComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SplattingComponent_MetaData), NewProp_SplattingComponent_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics::NewProp_OnPlaybackStateChanged = { "OnPlaybackStateChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMLSLabsAniGaussianSplattingActor, OnPlaybackStateChanged), Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnPlaybackStateChanged_MetaData), NewProp_OnPlaybackStateChanged_MetaData) }; // 1169120741
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics::NewProp_OnLoadFailed = { "OnLoadFailed", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMLSLabsAniGaussianSplattingActor, OnLoadFailed), Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsLoadFailed__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnLoadFailed_MetaData), NewProp_OnLoadFailed_MetaData) }; // 3738423588
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics::NewProp_SplattingComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics::NewProp_OnPlaybackStateChanged,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics::NewProp_OnLoadFailed,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics::PropPointers) < 2048);
// ********** End Class AMLSLabsAniGaussianSplattingActor Property Definitions *********************
UObject* (*const Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MLSLabsRenderer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics::ClassParams = {
	&AMLSLabsAniGaussianSplattingActor::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics::Class_MetaDataParams), Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics::Class_MetaDataParams)
};
void AMLSLabsAniGaussianSplattingActor::StaticRegisterNativesAMLSLabsAniGaussianSplattingActor()
{
	UClass* Class = AMLSLabsAniGaussianSplattingActor::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics::Funcs));
}
UClass* Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor()
{
	if (!Z_Registration_Info_UClass_AMLSLabsAniGaussianSplattingActor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AMLSLabsAniGaussianSplattingActor.OuterSingleton, Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AMLSLabsAniGaussianSplattingActor.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AMLSLabsAniGaussianSplattingActor);
AMLSLabsAniGaussianSplattingActor::~AMLSLabsAniGaussianSplattingActor() {}
// ********** End Class AMLSLabsAniGaussianSplattingActor ******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingActor_h__Script_MLSLabsRenderer_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EMlslabsPlaybackState_StaticEnum, TEXT("EMlslabsPlaybackState"), &Z_Registration_Info_UEnum_EMlslabsPlaybackState, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 129991438U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AMLSLabsAniGaussianSplattingActor, AMLSLabsAniGaussianSplattingActor::StaticClass, TEXT("AMLSLabsAniGaussianSplattingActor"), &Z_Registration_Info_UClass_AMLSLabsAniGaussianSplattingActor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AMLSLabsAniGaussianSplattingActor), 524330435U) },
	};
}; // Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingActor_h__Script_MLSLabsRenderer_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingActor_h__Script_MLSLabsRenderer_267356719{
	TEXT("/Script/MLSLabsRenderer"),
	Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingActor_h__Script_MLSLabsRenderer_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingActor_h__Script_MLSLabsRenderer_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingActor_h__Script_MLSLabsRenderer_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_MLSLabsAniGaussianSplattingActor_h__Script_MLSLabsRenderer_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
