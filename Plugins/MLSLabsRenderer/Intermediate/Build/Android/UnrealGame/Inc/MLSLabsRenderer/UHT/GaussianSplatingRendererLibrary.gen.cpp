// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "GaussianSplatingRendererLibrary.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeGaussianSplatingRendererLibrary() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FRotator();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
MLSLABSRENDERER_API UClass* Z_Construct_UClass_UGaussianSplatingRendererLibrary();
MLSLABSRENDERER_API UClass* Z_Construct_UClass_UGaussianSplatingRendererLibrary_NoRegister();
UPackage* Z_Construct_UPackage__Script_MLSLabsRenderer();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UGaussianSplatingRendererLibrary Function GetMlslabsSplatCurrentTime *****
struct Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatCurrentTime_Statics
{
	struct GaussianSplatingRendererLibrary_eventGetMlslabsSplatCurrentTime_Parms
	{
		int64 InNodeHashCode;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/GaussianSplatingRendererLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetMlslabsSplatCurrentTime constinit property declarations ************
	static const UECodeGen_Private::FInt64PropertyParams NewProp_InNodeHashCode;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetMlslabsSplatCurrentTime constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetMlslabsSplatCurrentTime Property Definitions ***********************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatCurrentTime_Statics::NewProp_InNodeHashCode = { "InNodeHashCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventGetMlslabsSplatCurrentTime_Parms, InNodeHashCode), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatCurrentTime_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventGetMlslabsSplatCurrentTime_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatCurrentTime_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatCurrentTime_Statics::NewProp_InNodeHashCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatCurrentTime_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatCurrentTime_Statics::PropPointers) < 2048);
// ********** End Function GetMlslabsSplatCurrentTime Property Definitions *************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatCurrentTime_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGaussianSplatingRendererLibrary, nullptr, "GetMlslabsSplatCurrentTime", 	Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatCurrentTime_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatCurrentTime_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatCurrentTime_Statics::GaussianSplatingRendererLibrary_eventGetMlslabsSplatCurrentTime_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatCurrentTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatCurrentTime_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatCurrentTime_Statics::GaussianSplatingRendererLibrary_eventGetMlslabsSplatCurrentTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatCurrentTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatCurrentTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGaussianSplatingRendererLibrary::execGetMlslabsSplatCurrentTime)
{
	P_GET_PROPERTY(FInt64Property,Z_Param_InNodeHashCode);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=UGaussianSplatingRendererLibrary::GetMlslabsSplatCurrentTime(Z_Param_InNodeHashCode);
	P_NATIVE_END;
}
// ********** End Class UGaussianSplatingRendererLibrary Function GetMlslabsSplatCurrentTime *******

// ********** Begin Class UGaussianSplatingRendererLibrary Function GetMlslabsSplatDuration ********
struct Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatDuration_Statics
{
	struct GaussianSplatingRendererLibrary_eventGetMlslabsSplatDuration_Parms
	{
		int64 InNodeHashCode;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/GaussianSplatingRendererLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetMlslabsSplatDuration constinit property declarations ***************
	static const UECodeGen_Private::FInt64PropertyParams NewProp_InNodeHashCode;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetMlslabsSplatDuration constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetMlslabsSplatDuration Property Definitions **************************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatDuration_Statics::NewProp_InNodeHashCode = { "InNodeHashCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventGetMlslabsSplatDuration_Parms, InNodeHashCode), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatDuration_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventGetMlslabsSplatDuration_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatDuration_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatDuration_Statics::NewProp_InNodeHashCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatDuration_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatDuration_Statics::PropPointers) < 2048);
// ********** End Function GetMlslabsSplatDuration Property Definitions ****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatDuration_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGaussianSplatingRendererLibrary, nullptr, "GetMlslabsSplatDuration", 	Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatDuration_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatDuration_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatDuration_Statics::GaussianSplatingRendererLibrary_eventGetMlslabsSplatDuration_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatDuration_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatDuration_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatDuration_Statics::GaussianSplatingRendererLibrary_eventGetMlslabsSplatDuration_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatDuration()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatDuration_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGaussianSplatingRendererLibrary::execGetMlslabsSplatDuration)
{
	P_GET_PROPERTY(FInt64Property,Z_Param_InNodeHashCode);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=UGaussianSplatingRendererLibrary::GetMlslabsSplatDuration(Z_Param_InNodeHashCode);
	P_NATIVE_END;
}
// ********** End Class UGaussianSplatingRendererLibrary Function GetMlslabsSplatDuration **********

// ********** Begin Class UGaussianSplatingRendererLibrary Function GetMlslabsSplatFrameIndex ******
struct Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatFrameIndex_Statics
{
	struct GaussianSplatingRendererLibrary_eventGetMlslabsSplatFrameIndex_Parms
	{
		int64 InNodeHashCode;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/GaussianSplatingRendererLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetMlslabsSplatFrameIndex constinit property declarations *************
	static const UECodeGen_Private::FInt64PropertyParams NewProp_InNodeHashCode;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetMlslabsSplatFrameIndex constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetMlslabsSplatFrameIndex Property Definitions ************************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatFrameIndex_Statics::NewProp_InNodeHashCode = { "InNodeHashCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventGetMlslabsSplatFrameIndex_Parms, InNodeHashCode), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatFrameIndex_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventGetMlslabsSplatFrameIndex_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatFrameIndex_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatFrameIndex_Statics::NewProp_InNodeHashCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatFrameIndex_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatFrameIndex_Statics::PropPointers) < 2048);
// ********** End Function GetMlslabsSplatFrameIndex Property Definitions **************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatFrameIndex_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGaussianSplatingRendererLibrary, nullptr, "GetMlslabsSplatFrameIndex", 	Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatFrameIndex_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatFrameIndex_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatFrameIndex_Statics::GaussianSplatingRendererLibrary_eventGetMlslabsSplatFrameIndex_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatFrameIndex_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatFrameIndex_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatFrameIndex_Statics::GaussianSplatingRendererLibrary_eventGetMlslabsSplatFrameIndex_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatFrameIndex()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatFrameIndex_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGaussianSplatingRendererLibrary::execGetMlslabsSplatFrameIndex)
{
	P_GET_PROPERTY(FInt64Property,Z_Param_InNodeHashCode);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=UGaussianSplatingRendererLibrary::GetMlslabsSplatFrameIndex(Z_Param_InNodeHashCode);
	P_NATIVE_END;
}
// ********** End Class UGaussianSplatingRendererLibrary Function GetMlslabsSplatFrameIndex ********

// ********** Begin Class UGaussianSplatingRendererLibrary Function GetMlslabsSplatPlaybackRate ****
struct Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatPlaybackRate_Statics
{
	struct GaussianSplatingRendererLibrary_eventGetMlslabsSplatPlaybackRate_Parms
	{
		int64 InNodeHashCode;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/GaussianSplatingRendererLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetMlslabsSplatPlaybackRate constinit property declarations ***********
	static const UECodeGen_Private::FInt64PropertyParams NewProp_InNodeHashCode;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetMlslabsSplatPlaybackRate constinit property declarations *************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetMlslabsSplatPlaybackRate Property Definitions **********************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatPlaybackRate_Statics::NewProp_InNodeHashCode = { "InNodeHashCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventGetMlslabsSplatPlaybackRate_Parms, InNodeHashCode), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatPlaybackRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventGetMlslabsSplatPlaybackRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatPlaybackRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatPlaybackRate_Statics::NewProp_InNodeHashCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatPlaybackRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatPlaybackRate_Statics::PropPointers) < 2048);
// ********** End Function GetMlslabsSplatPlaybackRate Property Definitions ************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatPlaybackRate_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGaussianSplatingRendererLibrary, nullptr, "GetMlslabsSplatPlaybackRate", 	Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatPlaybackRate_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatPlaybackRate_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatPlaybackRate_Statics::GaussianSplatingRendererLibrary_eventGetMlslabsSplatPlaybackRate_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatPlaybackRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatPlaybackRate_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatPlaybackRate_Statics::GaussianSplatingRendererLibrary_eventGetMlslabsSplatPlaybackRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatPlaybackRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatPlaybackRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGaussianSplatingRendererLibrary::execGetMlslabsSplatPlaybackRate)
{
	P_GET_PROPERTY(FInt64Property,Z_Param_InNodeHashCode);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=UGaussianSplatingRendererLibrary::GetMlslabsSplatPlaybackRate(Z_Param_InNodeHashCode);
	P_NATIVE_END;
}
// ********** End Class UGaussianSplatingRendererLibrary Function GetMlslabsSplatPlaybackRate ******

// ********** Begin Class UGaussianSplatingRendererLibrary Function GetSplatNodeBoundingBox ********
struct Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics
{
	struct GaussianSplatingRendererLibrary_eventGetSplatNodeBoundingBox_Parms
	{
		int64 InNodeHashCode;
		FVector OutMin;
		FVector OutMax;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/GaussianSplatingRendererLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetSplatNodeBoundingBox constinit property declarations ***************
	static const UECodeGen_Private::FInt64PropertyParams NewProp_InNodeHashCode;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutMin;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutMax;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetSplatNodeBoundingBox constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetSplatNodeBoundingBox Property Definitions **************************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::NewProp_InNodeHashCode = { "InNodeHashCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventGetSplatNodeBoundingBox_Parms, InNodeHashCode), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::NewProp_OutMin = { "OutMin", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventGetSplatNodeBoundingBox_Parms, OutMin), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::NewProp_OutMax = { "OutMax", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventGetSplatNodeBoundingBox_Parms, OutMax), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((GaussianSplatingRendererLibrary_eventGetSplatNodeBoundingBox_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(GaussianSplatingRendererLibrary_eventGetSplatNodeBoundingBox_Parms), &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::NewProp_InNodeHashCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::NewProp_OutMin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::NewProp_OutMax,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::PropPointers) < 2048);
// ********** End Function GetSplatNodeBoundingBox Property Definitions ****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGaussianSplatingRendererLibrary, nullptr, "GetSplatNodeBoundingBox", 	Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::GaussianSplatingRendererLibrary_eventGetSplatNodeBoundingBox_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C22401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::GaussianSplatingRendererLibrary_eventGetSplatNodeBoundingBox_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGaussianSplatingRendererLibrary::execGetSplatNodeBoundingBox)
{
	P_GET_PROPERTY(FInt64Property,Z_Param_InNodeHashCode);
	P_GET_STRUCT_REF(FVector,Z_Param_Out_OutMin);
	P_GET_STRUCT_REF(FVector,Z_Param_Out_OutMax);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UGaussianSplatingRendererLibrary::GetSplatNodeBoundingBox(Z_Param_InNodeHashCode,Z_Param_Out_OutMin,Z_Param_Out_OutMax);
	P_NATIVE_END;
}
// ********** End Class UGaussianSplatingRendererLibrary Function GetSplatNodeBoundingBox **********

// ********** Begin Class UGaussianSplatingRendererLibrary Function InitWithCudaDevice *************
struct Z_Construct_UFunction_UGaussianSplatingRendererLibrary_InitWithCudaDevice_Statics
{
	struct GaussianSplatingRendererLibrary_eventInitWithCudaDevice_Parms
	{
		int32 InCudaDeviceIndex;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Kept for Blueprint compatibility: there is no native renderer to initialize, so this always returns 0. */" },
		{ "ModuleRelativePath", "Public/GaussianSplatingRendererLibrary.h" },
		{ "ToolTip", "Kept for Blueprint compatibility: there is no native renderer to initialize, so this always returns 0." },
	};
#endif // WITH_METADATA

// ********** Begin Function InitWithCudaDevice constinit property declarations ********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InCudaDeviceIndex;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function InitWithCudaDevice constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function InitWithCudaDevice Property Definitions *******************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_InitWithCudaDevice_Statics::NewProp_InCudaDeviceIndex = { "InCudaDeviceIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventInitWithCudaDevice_Parms, InCudaDeviceIndex), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_InitWithCudaDevice_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventInitWithCudaDevice_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGaussianSplatingRendererLibrary_InitWithCudaDevice_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_InitWithCudaDevice_Statics::NewProp_InCudaDeviceIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_InitWithCudaDevice_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_InitWithCudaDevice_Statics::PropPointers) < 2048);
// ********** End Function InitWithCudaDevice Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_InitWithCudaDevice_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGaussianSplatingRendererLibrary, nullptr, "InitWithCudaDevice", 	Z_Construct_UFunction_UGaussianSplatingRendererLibrary_InitWithCudaDevice_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_InitWithCudaDevice_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_InitWithCudaDevice_Statics::GaussianSplatingRendererLibrary_eventInitWithCudaDevice_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_InitWithCudaDevice_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGaussianSplatingRendererLibrary_InitWithCudaDevice_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_InitWithCudaDevice_Statics::GaussianSplatingRendererLibrary_eventInitWithCudaDevice_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGaussianSplatingRendererLibrary_InitWithCudaDevice()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGaussianSplatingRendererLibrary_InitWithCudaDevice_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGaussianSplatingRendererLibrary::execInitWithCudaDevice)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_InCudaDeviceIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=UGaussianSplatingRendererLibrary::InitWithCudaDevice(Z_Param_InCudaDeviceIndex);
	P_NATIVE_END;
}
// ********** End Class UGaussianSplatingRendererLibrary Function InitWithCudaDevice ***************

// ********** Begin Class UGaussianSplatingRendererLibrary Function IsMlslabsSplatPlaying **********
struct Z_Construct_UFunction_UGaussianSplatingRendererLibrary_IsMlslabsSplatPlaying_Statics
{
	struct GaussianSplatingRendererLibrary_eventIsMlslabsSplatPlaying_Parms
	{
		int64 InNodeHashCode;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/GaussianSplatingRendererLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsMlslabsSplatPlaying constinit property declarations *****************
	static const UECodeGen_Private::FInt64PropertyParams NewProp_InNodeHashCode;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsMlslabsSplatPlaying constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsMlslabsSplatPlaying Property Definitions ****************************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_IsMlslabsSplatPlaying_Statics::NewProp_InNodeHashCode = { "InNodeHashCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventIsMlslabsSplatPlaying_Parms, InNodeHashCode), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UGaussianSplatingRendererLibrary_IsMlslabsSplatPlaying_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((GaussianSplatingRendererLibrary_eventIsMlslabsSplatPlaying_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_IsMlslabsSplatPlaying_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(GaussianSplatingRendererLibrary_eventIsMlslabsSplatPlaying_Parms), &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_IsMlslabsSplatPlaying_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGaussianSplatingRendererLibrary_IsMlslabsSplatPlaying_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_IsMlslabsSplatPlaying_Statics::NewProp_InNodeHashCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_IsMlslabsSplatPlaying_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_IsMlslabsSplatPlaying_Statics::PropPointers) < 2048);
// ********** End Function IsMlslabsSplatPlaying Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_IsMlslabsSplatPlaying_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGaussianSplatingRendererLibrary, nullptr, "IsMlslabsSplatPlaying", 	Z_Construct_UFunction_UGaussianSplatingRendererLibrary_IsMlslabsSplatPlaying_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_IsMlslabsSplatPlaying_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_IsMlslabsSplatPlaying_Statics::GaussianSplatingRendererLibrary_eventIsMlslabsSplatPlaying_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_IsMlslabsSplatPlaying_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGaussianSplatingRendererLibrary_IsMlslabsSplatPlaying_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_IsMlslabsSplatPlaying_Statics::GaussianSplatingRendererLibrary_eventIsMlslabsSplatPlaying_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGaussianSplatingRendererLibrary_IsMlslabsSplatPlaying()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGaussianSplatingRendererLibrary_IsMlslabsSplatPlaying_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGaussianSplatingRendererLibrary::execIsMlslabsSplatPlaying)
{
	P_GET_PROPERTY(FInt64Property,Z_Param_InNodeHashCode);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UGaussianSplatingRendererLibrary::IsMlslabsSplatPlaying(Z_Param_InNodeHashCode);
	P_NATIVE_END;
}
// ********** End Class UGaussianSplatingRendererLibrary Function IsMlslabsSplatPlaying ************

// ********** Begin Class UGaussianSplatingRendererLibrary Function PauseMlslabsSplat **************
struct Z_Construct_UFunction_UGaussianSplatingRendererLibrary_PauseMlslabsSplat_Statics
{
	struct GaussianSplatingRendererLibrary_eventPauseMlslabsSplat_Parms
	{
		int64 InNodeHashCode;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/GaussianSplatingRendererLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function PauseMlslabsSplat constinit property declarations *********************
	static const UECodeGen_Private::FInt64PropertyParams NewProp_InNodeHashCode;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function PauseMlslabsSplat constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function PauseMlslabsSplat Property Definitions ********************************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_PauseMlslabsSplat_Statics::NewProp_InNodeHashCode = { "InNodeHashCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventPauseMlslabsSplat_Parms, InNodeHashCode), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UGaussianSplatingRendererLibrary_PauseMlslabsSplat_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((GaussianSplatingRendererLibrary_eventPauseMlslabsSplat_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_PauseMlslabsSplat_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(GaussianSplatingRendererLibrary_eventPauseMlslabsSplat_Parms), &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_PauseMlslabsSplat_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGaussianSplatingRendererLibrary_PauseMlslabsSplat_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_PauseMlslabsSplat_Statics::NewProp_InNodeHashCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_PauseMlslabsSplat_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_PauseMlslabsSplat_Statics::PropPointers) < 2048);
// ********** End Function PauseMlslabsSplat Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_PauseMlslabsSplat_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGaussianSplatingRendererLibrary, nullptr, "PauseMlslabsSplat", 	Z_Construct_UFunction_UGaussianSplatingRendererLibrary_PauseMlslabsSplat_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_PauseMlslabsSplat_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_PauseMlslabsSplat_Statics::GaussianSplatingRendererLibrary_eventPauseMlslabsSplat_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_PauseMlslabsSplat_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGaussianSplatingRendererLibrary_PauseMlslabsSplat_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_PauseMlslabsSplat_Statics::GaussianSplatingRendererLibrary_eventPauseMlslabsSplat_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGaussianSplatingRendererLibrary_PauseMlslabsSplat()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGaussianSplatingRendererLibrary_PauseMlslabsSplat_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGaussianSplatingRendererLibrary::execPauseMlslabsSplat)
{
	P_GET_PROPERTY(FInt64Property,Z_Param_InNodeHashCode);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UGaussianSplatingRendererLibrary::PauseMlslabsSplat(Z_Param_InNodeHashCode);
	P_NATIVE_END;
}
// ********** End Class UGaussianSplatingRendererLibrary Function PauseMlslabsSplat ****************

// ********** Begin Class UGaussianSplatingRendererLibrary Function SetFrameIndexOfAnimatableSplatNode 
struct Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode_Statics
{
	struct GaussianSplatingRendererLibrary_eventSetFrameIndexOfAnimatableSplatNode_Parms
	{
		int64 InNodeHashCode;
		int32 InFrameIndex;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/GaussianSplatingRendererLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetFrameIndexOfAnimatableSplatNode constinit property declarations ****
	static const UECodeGen_Private::FInt64PropertyParams NewProp_InNodeHashCode;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InFrameIndex;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetFrameIndexOfAnimatableSplatNode constinit property declarations ******
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetFrameIndexOfAnimatableSplatNode Property Definitions ***************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode_Statics::NewProp_InNodeHashCode = { "InNodeHashCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventSetFrameIndexOfAnimatableSplatNode_Parms, InNodeHashCode), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode_Statics::NewProp_InFrameIndex = { "InFrameIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventSetFrameIndexOfAnimatableSplatNode_Parms, InFrameIndex), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((GaussianSplatingRendererLibrary_eventSetFrameIndexOfAnimatableSplatNode_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(GaussianSplatingRendererLibrary_eventSetFrameIndexOfAnimatableSplatNode_Parms), &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode_Statics::NewProp_InNodeHashCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode_Statics::NewProp_InFrameIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode_Statics::PropPointers) < 2048);
// ********** End Function SetFrameIndexOfAnimatableSplatNode Property Definitions *****************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGaussianSplatingRendererLibrary, nullptr, "SetFrameIndexOfAnimatableSplatNode", 	Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode_Statics::GaussianSplatingRendererLibrary_eventSetFrameIndexOfAnimatableSplatNode_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode_Statics::GaussianSplatingRendererLibrary_eventSetFrameIndexOfAnimatableSplatNode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGaussianSplatingRendererLibrary::execSetFrameIndexOfAnimatableSplatNode)
{
	P_GET_PROPERTY(FInt64Property,Z_Param_InNodeHashCode);
	P_GET_PROPERTY(FIntProperty,Z_Param_InFrameIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UGaussianSplatingRendererLibrary::SetFrameIndexOfAnimatableSplatNode(Z_Param_InNodeHashCode,Z_Param_InFrameIndex);
	P_NATIVE_END;
}
// ********** End Class UGaussianSplatingRendererLibrary Function SetFrameIndexOfAnimatableSplatNode 

// ********** Begin Class UGaussianSplatingRendererLibrary Function SetLogLevel ********************
struct Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetLogLevel_Statics
{
	struct GaussianSplatingRendererLibrary_eventSetLogLevel_Parms
	{
		int32 InLevel;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Kept for Blueprint compatibility: the former native library's log level. No effect. */" },
		{ "ModuleRelativePath", "Public/GaussianSplatingRendererLibrary.h" },
		{ "ToolTip", "Kept for Blueprint compatibility: the former native library's log level. No effect." },
	};
#endif // WITH_METADATA

// ********** Begin Function SetLogLevel constinit property declarations ***************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InLevel;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetLogLevel constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetLogLevel Property Definitions **************************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetLogLevel_Statics::NewProp_InLevel = { "InLevel", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventSetLogLevel_Parms, InLevel), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetLogLevel_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((GaussianSplatingRendererLibrary_eventSetLogLevel_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetLogLevel_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(GaussianSplatingRendererLibrary_eventSetLogLevel_Parms), &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetLogLevel_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetLogLevel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetLogLevel_Statics::NewProp_InLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetLogLevel_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetLogLevel_Statics::PropPointers) < 2048);
// ********** End Function SetLogLevel Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetLogLevel_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGaussianSplatingRendererLibrary, nullptr, "SetLogLevel", 	Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetLogLevel_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetLogLevel_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetLogLevel_Statics::GaussianSplatingRendererLibrary_eventSetLogLevel_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetLogLevel_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetLogLevel_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetLogLevel_Statics::GaussianSplatingRendererLibrary_eventSetLogLevel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetLogLevel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetLogLevel_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGaussianSplatingRendererLibrary::execSetLogLevel)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_InLevel);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UGaussianSplatingRendererLibrary::SetLogLevel(Z_Param_InLevel);
	P_NATIVE_END;
}
// ********** End Class UGaussianSplatingRendererLibrary Function SetLogLevel **********************

// ********** Begin Class UGaussianSplatingRendererLibrary Function SetMlslabsSplatFrameIndex ******
struct Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex_Statics
{
	struct GaussianSplatingRendererLibrary_eventSetMlslabsSplatFrameIndex_Parms
	{
		int64 InNodeHashCode;
		int32 InFrameIndex;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/GaussianSplatingRendererLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetMlslabsSplatFrameIndex constinit property declarations *************
	static const UECodeGen_Private::FInt64PropertyParams NewProp_InNodeHashCode;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InFrameIndex;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetMlslabsSplatFrameIndex constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetMlslabsSplatFrameIndex Property Definitions ************************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex_Statics::NewProp_InNodeHashCode = { "InNodeHashCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventSetMlslabsSplatFrameIndex_Parms, InNodeHashCode), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex_Statics::NewProp_InFrameIndex = { "InFrameIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventSetMlslabsSplatFrameIndex_Parms, InFrameIndex), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((GaussianSplatingRendererLibrary_eventSetMlslabsSplatFrameIndex_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(GaussianSplatingRendererLibrary_eventSetMlslabsSplatFrameIndex_Parms), &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex_Statics::NewProp_InNodeHashCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex_Statics::NewProp_InFrameIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex_Statics::PropPointers) < 2048);
// ********** End Function SetMlslabsSplatFrameIndex Property Definitions **************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGaussianSplatingRendererLibrary, nullptr, "SetMlslabsSplatFrameIndex", 	Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex_Statics::GaussianSplatingRendererLibrary_eventSetMlslabsSplatFrameIndex_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex_Statics::GaussianSplatingRendererLibrary_eventSetMlslabsSplatFrameIndex_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGaussianSplatingRendererLibrary::execSetMlslabsSplatFrameIndex)
{
	P_GET_PROPERTY(FInt64Property,Z_Param_InNodeHashCode);
	P_GET_PROPERTY(FIntProperty,Z_Param_InFrameIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UGaussianSplatingRendererLibrary::SetMlslabsSplatFrameIndex(Z_Param_InNodeHashCode,Z_Param_InFrameIndex);
	P_NATIVE_END;
}
// ********** End Class UGaussianSplatingRendererLibrary Function SetMlslabsSplatFrameIndex ********

// ********** Begin Class UGaussianSplatingRendererLibrary Function SetMlslabsSplatLooping *********
struct Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics
{
	struct GaussianSplatingRendererLibrary_eventSetMlslabsSplatLooping_Parms
	{
		int64 InNodeHashCode;
		bool bInLoop;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** .mlslabs nodes loop by default. Ended is reported at the end of every pass either way. */" },
		{ "ModuleRelativePath", "Public/GaussianSplatingRendererLibrary.h" },
		{ "ToolTip", ".mlslabs nodes loop by default. Ended is reported at the end of every pass either way." },
	};
#endif // WITH_METADATA

// ********** Begin Function SetMlslabsSplatLooping constinit property declarations ****************
	static const UECodeGen_Private::FInt64PropertyParams NewProp_InNodeHashCode;
	static void NewProp_bInLoop_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInLoop;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetMlslabsSplatLooping constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetMlslabsSplatLooping Property Definitions ***************************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::NewProp_InNodeHashCode = { "InNodeHashCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventSetMlslabsSplatLooping_Parms, InNodeHashCode), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::NewProp_bInLoop_SetBit(void* Obj)
{
	((GaussianSplatingRendererLibrary_eventSetMlslabsSplatLooping_Parms*)Obj)->bInLoop = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::NewProp_bInLoop = { "bInLoop", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(GaussianSplatingRendererLibrary_eventSetMlslabsSplatLooping_Parms), &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::NewProp_bInLoop_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((GaussianSplatingRendererLibrary_eventSetMlslabsSplatLooping_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(GaussianSplatingRendererLibrary_eventSetMlslabsSplatLooping_Parms), &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::NewProp_InNodeHashCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::NewProp_bInLoop,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::PropPointers) < 2048);
// ********** End Function SetMlslabsSplatLooping Property Definitions *****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGaussianSplatingRendererLibrary, nullptr, "SetMlslabsSplatLooping", 	Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::GaussianSplatingRendererLibrary_eventSetMlslabsSplatLooping_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::GaussianSplatingRendererLibrary_eventSetMlslabsSplatLooping_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGaussianSplatingRendererLibrary::execSetMlslabsSplatLooping)
{
	P_GET_PROPERTY(FInt64Property,Z_Param_InNodeHashCode);
	P_GET_UBOOL(Z_Param_bInLoop);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UGaussianSplatingRendererLibrary::SetMlslabsSplatLooping(Z_Param_InNodeHashCode,Z_Param_bInLoop);
	P_NATIVE_END;
}
// ********** End Class UGaussianSplatingRendererLibrary Function SetMlslabsSplatLooping ***********

// ********** Begin Class UGaussianSplatingRendererLibrary Function SetMlslabsSplatPlaybackRate ****
struct Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate_Statics
{
	struct GaussianSplatingRendererLibrary_eventSetMlslabsSplatPlaybackRate_Parms
	{
		int64 InNodeHashCode;
		float InRate;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/**\n\x09 * Playback speed in [0.1, 3.0], snapped to 0.1. Default 1.0.\n\x09 * Does not change the current time and does not reload the file.\n\x09 * Continuous play and AB loop both follow this rate.\n\x09 */" },
		{ "ModuleRelativePath", "Public/GaussianSplatingRendererLibrary.h" },
		{ "ToolTip", "Playback speed in [0.1, 3.0], snapped to 0.1. Default 1.0.\nDoes not change the current time and does not reload the file.\nContinuous play and AB loop both follow this rate." },
	};
#endif // WITH_METADATA

// ********** Begin Function SetMlslabsSplatPlaybackRate constinit property declarations ***********
	static const UECodeGen_Private::FInt64PropertyParams NewProp_InNodeHashCode;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InRate;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetMlslabsSplatPlaybackRate constinit property declarations *************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetMlslabsSplatPlaybackRate Property Definitions **********************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate_Statics::NewProp_InNodeHashCode = { "InNodeHashCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventSetMlslabsSplatPlaybackRate_Parms, InNodeHashCode), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate_Statics::NewProp_InRate = { "InRate", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventSetMlslabsSplatPlaybackRate_Parms, InRate), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((GaussianSplatingRendererLibrary_eventSetMlslabsSplatPlaybackRate_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(GaussianSplatingRendererLibrary_eventSetMlslabsSplatPlaybackRate_Parms), &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate_Statics::NewProp_InNodeHashCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate_Statics::NewProp_InRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate_Statics::PropPointers) < 2048);
// ********** End Function SetMlslabsSplatPlaybackRate Property Definitions ************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGaussianSplatingRendererLibrary, nullptr, "SetMlslabsSplatPlaybackRate", 	Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate_Statics::GaussianSplatingRendererLibrary_eventSetMlslabsSplatPlaybackRate_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate_Statics::GaussianSplatingRendererLibrary_eventSetMlslabsSplatPlaybackRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGaussianSplatingRendererLibrary::execSetMlslabsSplatPlaybackRate)
{
	P_GET_PROPERTY(FInt64Property,Z_Param_InNodeHashCode);
	P_GET_PROPERTY(FFloatProperty,Z_Param_InRate);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UGaussianSplatingRendererLibrary::SetMlslabsSplatPlaybackRate(Z_Param_InNodeHashCode,Z_Param_InRate);
	P_NATIVE_END;
}
// ********** End Class UGaussianSplatingRendererLibrary Function SetMlslabsSplatPlaybackRate ******

// ********** Begin Class UGaussianSplatingRendererLibrary Function SetMlslabsSplatTime ************
struct Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime_Statics
{
	struct GaussianSplatingRendererLibrary_eventSetMlslabsSplatTime_Parms
	{
		int64 InNodeHashCode;
		float InTimeSeconds;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/GaussianSplatingRendererLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetMlslabsSplatTime constinit property declarations *******************
	static const UECodeGen_Private::FInt64PropertyParams NewProp_InNodeHashCode;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InTimeSeconds;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetMlslabsSplatTime constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetMlslabsSplatTime Property Definitions ******************************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime_Statics::NewProp_InNodeHashCode = { "InNodeHashCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventSetMlslabsSplatTime_Parms, InNodeHashCode), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime_Statics::NewProp_InTimeSeconds = { "InTimeSeconds", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventSetMlslabsSplatTime_Parms, InTimeSeconds), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((GaussianSplatingRendererLibrary_eventSetMlslabsSplatTime_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(GaussianSplatingRendererLibrary_eventSetMlslabsSplatTime_Parms), &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime_Statics::NewProp_InNodeHashCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime_Statics::NewProp_InTimeSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime_Statics::PropPointers) < 2048);
// ********** End Function SetMlslabsSplatTime Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGaussianSplatingRendererLibrary, nullptr, "SetMlslabsSplatTime", 	Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime_Statics::GaussianSplatingRendererLibrary_eventSetMlslabsSplatTime_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime_Statics::GaussianSplatingRendererLibrary_eventSetMlslabsSplatTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGaussianSplatingRendererLibrary::execSetMlslabsSplatTime)
{
	P_GET_PROPERTY(FInt64Property,Z_Param_InNodeHashCode);
	P_GET_PROPERTY(FFloatProperty,Z_Param_InTimeSeconds);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UGaussianSplatingRendererLibrary::SetMlslabsSplatTime(Z_Param_InNodeHashCode,Z_Param_InTimeSeconds);
	P_NATIVE_END;
}
// ********** End Class UGaussianSplatingRendererLibrary Function SetMlslabsSplatTime **************

// ********** Begin Class UGaussianSplatingRendererLibrary Function SetSplatNodeTransform **********
struct Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics
{
	struct GaussianSplatingRendererLibrary_eventSetSplatNodeTransform_Parms
	{
		int64 InNodeHashCode;
		FVector InTranslation;
		FRotator InRotation;
		FVector InScale;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/GaussianSplatingRendererLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InTranslation_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InRotation_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InScale_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetSplatNodeTransform constinit property declarations *****************
	static const UECodeGen_Private::FInt64PropertyParams NewProp_InNodeHashCode;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InTranslation;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InRotation;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InScale;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetSplatNodeTransform constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetSplatNodeTransform Property Definitions ****************************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::NewProp_InNodeHashCode = { "InNodeHashCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventSetSplatNodeTransform_Parms, InNodeHashCode), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::NewProp_InTranslation = { "InTranslation", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventSetSplatNodeTransform_Parms, InTranslation), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InTranslation_MetaData), NewProp_InTranslation_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::NewProp_InRotation = { "InRotation", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventSetSplatNodeTransform_Parms, InRotation), Z_Construct_UScriptStruct_FRotator, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InRotation_MetaData), NewProp_InRotation_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::NewProp_InScale = { "InScale", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventSetSplatNodeTransform_Parms, InScale), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InScale_MetaData), NewProp_InScale_MetaData) };
void Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((GaussianSplatingRendererLibrary_eventSetSplatNodeTransform_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(GaussianSplatingRendererLibrary_eventSetSplatNodeTransform_Parms), &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::NewProp_InNodeHashCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::NewProp_InTranslation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::NewProp_InRotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::NewProp_InScale,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::PropPointers) < 2048);
// ********** End Function SetSplatNodeTransform Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGaussianSplatingRendererLibrary, nullptr, "SetSplatNodeTransform", 	Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::GaussianSplatingRendererLibrary_eventSetSplatNodeTransform_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C22401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::GaussianSplatingRendererLibrary_eventSetSplatNodeTransform_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGaussianSplatingRendererLibrary::execSetSplatNodeTransform)
{
	P_GET_PROPERTY(FInt64Property,Z_Param_InNodeHashCode);
	P_GET_STRUCT_REF(FVector,Z_Param_Out_InTranslation);
	P_GET_STRUCT_REF(FRotator,Z_Param_Out_InRotation);
	P_GET_STRUCT_REF(FVector,Z_Param_Out_InScale);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UGaussianSplatingRendererLibrary::SetSplatNodeTransform(Z_Param_InNodeHashCode,Z_Param_Out_InTranslation,Z_Param_Out_InRotation,Z_Param_Out_InScale);
	P_NATIVE_END;
}
// ********** End Class UGaussianSplatingRendererLibrary Function SetSplatNodeTransform ************

// ********** Begin Class UGaussianSplatingRendererLibrary Function SetSplatNodeVisible ************
struct Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics
{
	struct GaussianSplatingRendererLibrary_eventSetSplatNodeVisible_Parms
	{
		int64 InNodeHashCode;
		bool bInVisible;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/GaussianSplatingRendererLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetSplatNodeVisible constinit property declarations *******************
	static const UECodeGen_Private::FInt64PropertyParams NewProp_InNodeHashCode;
	static void NewProp_bInVisible_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInVisible;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetSplatNodeVisible constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetSplatNodeVisible Property Definitions ******************************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::NewProp_InNodeHashCode = { "InNodeHashCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventSetSplatNodeVisible_Parms, InNodeHashCode), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::NewProp_bInVisible_SetBit(void* Obj)
{
	((GaussianSplatingRendererLibrary_eventSetSplatNodeVisible_Parms*)Obj)->bInVisible = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::NewProp_bInVisible = { "bInVisible", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(GaussianSplatingRendererLibrary_eventSetSplatNodeVisible_Parms), &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::NewProp_bInVisible_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((GaussianSplatingRendererLibrary_eventSetSplatNodeVisible_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(GaussianSplatingRendererLibrary_eventSetSplatNodeVisible_Parms), &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::NewProp_InNodeHashCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::NewProp_bInVisible,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::PropPointers) < 2048);
// ********** End Function SetSplatNodeVisible Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGaussianSplatingRendererLibrary, nullptr, "SetSplatNodeVisible", 	Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::GaussianSplatingRendererLibrary_eventSetSplatNodeVisible_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::GaussianSplatingRendererLibrary_eventSetSplatNodeVisible_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGaussianSplatingRendererLibrary::execSetSplatNodeVisible)
{
	P_GET_PROPERTY(FInt64Property,Z_Param_InNodeHashCode);
	P_GET_UBOOL(Z_Param_bInVisible);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UGaussianSplatingRendererLibrary::SetSplatNodeVisible(Z_Param_InNodeHashCode,Z_Param_bInVisible);
	P_NATIVE_END;
}
// ********** End Class UGaussianSplatingRendererLibrary Function SetSplatNodeVisible **************

// ********** Begin Class UGaussianSplatingRendererLibrary Function StopMlslabsSplat ***************
struct Z_Construct_UFunction_UGaussianSplatingRendererLibrary_StopMlslabsSplat_Statics
{
	struct GaussianSplatingRendererLibrary_eventStopMlslabsSplat_Parms
	{
		int64 InNodeHashCode;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/GaussianSplatingRendererLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function StopMlslabsSplat constinit property declarations **********************
	static const UECodeGen_Private::FInt64PropertyParams NewProp_InNodeHashCode;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function StopMlslabsSplat constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function StopMlslabsSplat Property Definitions *********************************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_StopMlslabsSplat_Statics::NewProp_InNodeHashCode = { "InNodeHashCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplatingRendererLibrary_eventStopMlslabsSplat_Parms, InNodeHashCode), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UGaussianSplatingRendererLibrary_StopMlslabsSplat_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((GaussianSplatingRendererLibrary_eventStopMlslabsSplat_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_StopMlslabsSplat_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(GaussianSplatingRendererLibrary_eventStopMlslabsSplat_Parms), &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_StopMlslabsSplat_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGaussianSplatingRendererLibrary_StopMlslabsSplat_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_StopMlslabsSplat_Statics::NewProp_InNodeHashCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplatingRendererLibrary_StopMlslabsSplat_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_StopMlslabsSplat_Statics::PropPointers) < 2048);
// ********** End Function StopMlslabsSplat Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGaussianSplatingRendererLibrary_StopMlslabsSplat_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGaussianSplatingRendererLibrary, nullptr, "StopMlslabsSplat", 	Z_Construct_UFunction_UGaussianSplatingRendererLibrary_StopMlslabsSplat_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_StopMlslabsSplat_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_StopMlslabsSplat_Statics::GaussianSplatingRendererLibrary_eventStopMlslabsSplat_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_StopMlslabsSplat_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGaussianSplatingRendererLibrary_StopMlslabsSplat_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGaussianSplatingRendererLibrary_StopMlslabsSplat_Statics::GaussianSplatingRendererLibrary_eventStopMlslabsSplat_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGaussianSplatingRendererLibrary_StopMlslabsSplat()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGaussianSplatingRendererLibrary_StopMlslabsSplat_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGaussianSplatingRendererLibrary::execStopMlslabsSplat)
{
	P_GET_PROPERTY(FInt64Property,Z_Param_InNodeHashCode);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UGaussianSplatingRendererLibrary::StopMlslabsSplat(Z_Param_InNodeHashCode);
	P_NATIVE_END;
}
// ********** End Class UGaussianSplatingRendererLibrary Function StopMlslabsSplat *****************

// ********** Begin Class UGaussianSplatingRendererLibrary *****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UGaussianSplatingRendererLibrary;
UClass* UGaussianSplatingRendererLibrary::GetPrivateStaticClass()
{
	using TClass = UGaussianSplatingRendererLibrary;
	if (!Z_Registration_Info_UClass_UGaussianSplatingRendererLibrary.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("GaussianSplatingRendererLibrary"),
			Z_Registration_Info_UClass_UGaussianSplatingRendererLibrary.InnerSingleton,
			StaticRegisterNativesUGaussianSplatingRendererLibrary,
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
	return Z_Registration_Info_UClass_UGaussianSplatingRendererLibrary.InnerSingleton;
}
UClass* Z_Construct_UClass_UGaussianSplatingRendererLibrary_NoRegister()
{
	return UGaussianSplatingRendererLibrary::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UGaussianSplatingRendererLibrary_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * Blueprint function library for splat nodes. Static .ply / .sog, .ply / .sog sequences and .mlslabs are parsed\n * and rasterized by UE compute shaders on every platform; .spz / .rad sequences are not supported.\n */" },
		{ "IncludePath", "GaussianSplatingRendererLibrary.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/GaussianSplatingRendererLibrary.h" },
		{ "ToolTip", "Blueprint function library for splat nodes. Static .ply / .sog, .ply / .sog sequences and .mlslabs are parsed\nand rasterized by UE compute shaders on every platform; .spz / .rad sequences are not supported." },
	};
#endif // WITH_METADATA

// ********** Begin Class UGaussianSplatingRendererLibrary constinit property declarations *********
// ********** End Class UGaussianSplatingRendererLibrary constinit property declarations ***********
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetMlslabsSplatCurrentTime"), .Pointer = &UGaussianSplatingRendererLibrary::execGetMlslabsSplatCurrentTime },
		{ .NameUTF8 = UTF8TEXT("GetMlslabsSplatDuration"), .Pointer = &UGaussianSplatingRendererLibrary::execGetMlslabsSplatDuration },
		{ .NameUTF8 = UTF8TEXT("GetMlslabsSplatFrameIndex"), .Pointer = &UGaussianSplatingRendererLibrary::execGetMlslabsSplatFrameIndex },
		{ .NameUTF8 = UTF8TEXT("GetMlslabsSplatPlaybackRate"), .Pointer = &UGaussianSplatingRendererLibrary::execGetMlslabsSplatPlaybackRate },
		{ .NameUTF8 = UTF8TEXT("GetSplatNodeBoundingBox"), .Pointer = &UGaussianSplatingRendererLibrary::execGetSplatNodeBoundingBox },
		{ .NameUTF8 = UTF8TEXT("InitWithCudaDevice"), .Pointer = &UGaussianSplatingRendererLibrary::execInitWithCudaDevice },
		{ .NameUTF8 = UTF8TEXT("IsMlslabsSplatPlaying"), .Pointer = &UGaussianSplatingRendererLibrary::execIsMlslabsSplatPlaying },
		{ .NameUTF8 = UTF8TEXT("PauseMlslabsSplat"), .Pointer = &UGaussianSplatingRendererLibrary::execPauseMlslabsSplat },
		{ .NameUTF8 = UTF8TEXT("SetFrameIndexOfAnimatableSplatNode"), .Pointer = &UGaussianSplatingRendererLibrary::execSetFrameIndexOfAnimatableSplatNode },
		{ .NameUTF8 = UTF8TEXT("SetLogLevel"), .Pointer = &UGaussianSplatingRendererLibrary::execSetLogLevel },
		{ .NameUTF8 = UTF8TEXT("SetMlslabsSplatFrameIndex"), .Pointer = &UGaussianSplatingRendererLibrary::execSetMlslabsSplatFrameIndex },
		{ .NameUTF8 = UTF8TEXT("SetMlslabsSplatLooping"), .Pointer = &UGaussianSplatingRendererLibrary::execSetMlslabsSplatLooping },
		{ .NameUTF8 = UTF8TEXT("SetMlslabsSplatPlaybackRate"), .Pointer = &UGaussianSplatingRendererLibrary::execSetMlslabsSplatPlaybackRate },
		{ .NameUTF8 = UTF8TEXT("SetMlslabsSplatTime"), .Pointer = &UGaussianSplatingRendererLibrary::execSetMlslabsSplatTime },
		{ .NameUTF8 = UTF8TEXT("SetSplatNodeTransform"), .Pointer = &UGaussianSplatingRendererLibrary::execSetSplatNodeTransform },
		{ .NameUTF8 = UTF8TEXT("SetSplatNodeVisible"), .Pointer = &UGaussianSplatingRendererLibrary::execSetSplatNodeVisible },
		{ .NameUTF8 = UTF8TEXT("StopMlslabsSplat"), .Pointer = &UGaussianSplatingRendererLibrary::execStopMlslabsSplat },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatCurrentTime, "GetMlslabsSplatCurrentTime" }, // 3963769737
		{ &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatDuration, "GetMlslabsSplatDuration" }, // 777026470
		{ &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatFrameIndex, "GetMlslabsSplatFrameIndex" }, // 1328583775
		{ &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetMlslabsSplatPlaybackRate, "GetMlslabsSplatPlaybackRate" }, // 2086079136
		{ &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_GetSplatNodeBoundingBox, "GetSplatNodeBoundingBox" }, // 130603690
		{ &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_InitWithCudaDevice, "InitWithCudaDevice" }, // 2956830491
		{ &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_IsMlslabsSplatPlaying, "IsMlslabsSplatPlaying" }, // 415133840
		{ &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_PauseMlslabsSplat, "PauseMlslabsSplat" }, // 1521881759
		{ &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetFrameIndexOfAnimatableSplatNode, "SetFrameIndexOfAnimatableSplatNode" }, // 3692384085
		{ &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetLogLevel, "SetLogLevel" }, // 564775441
		{ &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatFrameIndex, "SetMlslabsSplatFrameIndex" }, // 3137419476
		{ &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatLooping, "SetMlslabsSplatLooping" }, // 45008833
		{ &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatPlaybackRate, "SetMlslabsSplatPlaybackRate" }, // 2366275493
		{ &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetMlslabsSplatTime, "SetMlslabsSplatTime" }, // 1283533429
		{ &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeTransform, "SetSplatNodeTransform" }, // 639873878
		{ &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_SetSplatNodeVisible, "SetSplatNodeVisible" }, // 2832768249
		{ &Z_Construct_UFunction_UGaussianSplatingRendererLibrary_StopMlslabsSplat, "StopMlslabsSplat" }, // 3158111794
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UGaussianSplatingRendererLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UGaussianSplatingRendererLibrary_Statics
UObject* (*const Z_Construct_UClass_UGaussianSplatingRendererLibrary_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_MLSLabsRenderer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UGaussianSplatingRendererLibrary_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UGaussianSplatingRendererLibrary_Statics::ClassParams = {
	&UGaussianSplatingRendererLibrary::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UGaussianSplatingRendererLibrary_Statics::Class_MetaDataParams), Z_Construct_UClass_UGaussianSplatingRendererLibrary_Statics::Class_MetaDataParams)
};
void UGaussianSplatingRendererLibrary::StaticRegisterNativesUGaussianSplatingRendererLibrary()
{
	UClass* Class = UGaussianSplatingRendererLibrary::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UGaussianSplatingRendererLibrary_Statics::Funcs));
}
UClass* Z_Construct_UClass_UGaussianSplatingRendererLibrary()
{
	if (!Z_Registration_Info_UClass_UGaussianSplatingRendererLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UGaussianSplatingRendererLibrary.OuterSingleton, Z_Construct_UClass_UGaussianSplatingRendererLibrary_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UGaussianSplatingRendererLibrary.OuterSingleton;
}
UGaussianSplatingRendererLibrary::UGaussianSplatingRendererLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UGaussianSplatingRendererLibrary);
UGaussianSplatingRendererLibrary::~UGaussianSplatingRendererLibrary() {}
// ********** End Class UGaussianSplatingRendererLibrary *******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_GaussianSplatingRendererLibrary_h__Script_MLSLabsRenderer_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UGaussianSplatingRendererLibrary, UGaussianSplatingRendererLibrary::StaticClass, TEXT("UGaussianSplatingRendererLibrary"), &Z_Registration_Info_UClass_UGaussianSplatingRendererLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UGaussianSplatingRendererLibrary), 2544101459U) },
	};
}; // Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_GaussianSplatingRendererLibrary_h__Script_MLSLabsRenderer_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_GaussianSplatingRendererLibrary_h__Script_MLSLabsRenderer_2774426762{
	TEXT("/Script/MLSLabsRenderer"),
	Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_GaussianSplatingRendererLibrary_h__Script_MLSLabsRenderer_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_GaussianSplatingRendererLibrary_h__Script_MLSLabsRenderer_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
