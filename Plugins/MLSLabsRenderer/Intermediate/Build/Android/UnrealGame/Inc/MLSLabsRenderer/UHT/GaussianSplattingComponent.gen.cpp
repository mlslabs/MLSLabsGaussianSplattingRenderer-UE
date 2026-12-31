// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "GaussianSplattingComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeGaussianSplattingComponent() {}

// ********** Begin Cross Module References ********************************************************
MLSLABSRENDERER_API UClass* Z_Construct_UClass_UGaussianSplattingComponent();
MLSLABSRENDERER_API UClass* Z_Construct_UClass_UGaussianSplattingComponent_NoRegister();
MLSLABSRENDERER_API UClass* Z_Construct_UClass_UNoPhysicsPrimitiveComponent();
UPackage* Z_Construct_UPackage__Script_MLSLabsRenderer();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UGaussianSplattingComponent Function GetSplatPlaybackClock ***************
struct Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock_Statics
{
	struct GaussianSplattingComponent_eventGetSplatPlaybackClock_Parms
	{
		float TimeSeconds;
		bool bPlaying;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MLSLabsRenderer|Playback" },
		{ "Comment", "/** Renderer playback position and activity for both sequence formats. Unloaded nodes return zero and false. */" },
		{ "ModuleRelativePath", "Public/GaussianSplattingComponent.h" },
		{ "ToolTip", "Renderer playback position and activity for both sequence formats. Unloaded nodes return zero and false." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetSplatPlaybackClock constinit property declarations *****************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TimeSeconds;
	static void NewProp_bPlaying_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bPlaying;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetSplatPlaybackClock constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetSplatPlaybackClock Property Definitions ****************************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock_Statics::NewProp_TimeSeconds = { "TimeSeconds", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplattingComponent_eventGetSplatPlaybackClock_Parms, TimeSeconds), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock_Statics::NewProp_bPlaying_SetBit(void* Obj)
{
	((GaussianSplattingComponent_eventGetSplatPlaybackClock_Parms*)Obj)->bPlaying = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock_Statics::NewProp_bPlaying = { "bPlaying", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(GaussianSplattingComponent_eventGetSplatPlaybackClock_Parms), &Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock_Statics::NewProp_bPlaying_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock_Statics::NewProp_TimeSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock_Statics::NewProp_bPlaying,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock_Statics::PropPointers) < 2048);
// ********** End Function GetSplatPlaybackClock Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGaussianSplattingComponent, nullptr, "GetSplatPlaybackClock", 	Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock_Statics::GaussianSplattingComponent_eventGetSplatPlaybackClock_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock_Statics::GaussianSplattingComponent_eventGetSplatPlaybackClock_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGaussianSplattingComponent::execGetSplatPlaybackClock)
{
	P_GET_PROPERTY_REF(FFloatProperty,Z_Param_Out_TimeSeconds);
	P_GET_UBOOL_REF(Z_Param_Out_bPlaying);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->GetSplatPlaybackClock(Z_Param_Out_TimeSeconds,Z_Param_Out_bPlaying);
	P_NATIVE_END;
}
// ********** End Class UGaussianSplattingComponent Function GetSplatPlaybackClock *****************

// ********** Begin Class UGaussianSplattingComponent **********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UGaussianSplattingComponent;
UClass* UGaussianSplattingComponent::GetPrivateStaticClass()
{
	using TClass = UGaussianSplattingComponent;
	if (!Z_Registration_Info_UClass_UGaussianSplattingComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("GaussianSplattingComponent"),
			Z_Registration_Info_UClass_UGaussianSplattingComponent.InnerSingleton,
			StaticRegisterNativesUGaussianSplattingComponent,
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
	return Z_Registration_Info_UClass_UGaussianSplattingComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UGaussianSplattingComponent_NoRegister()
{
	return UGaussianSplattingComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UGaussianSplattingComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Custom" },
		{ "HideCategories", "Mobility VirtualTexture Trigger" },
		{ "IncludePath", "GaussianSplattingComponent.h" },
		{ "ModuleRelativePath", "Public/GaussianSplattingComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SplatDataPath_MetaData[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "ModuleRelativePath", "Public/GaussianSplattingComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUseSplatInstancing_MetaData[] = {
		{ "Category", "MLSLabsRenderer" },
		{ "Comment", "/** Copies of this Blueprint in the same world share GPU data and one playback clock.\n     *  Turn off for independently timed animation or Sequencer tracks. */" },
		{ "ModuleRelativePath", "Public/GaussianSplattingComponent.h" },
		{ "ToolTip", "Copies of this Blueprint in the same world share GPU data and one playback clock.\nTurn off for independently timed animation or Sequencer tracks." },
	};
#endif // WITH_METADATA

// ********** Begin Class UGaussianSplattingComponent constinit property declarations **************
	static const UECodeGen_Private::FStrPropertyParams NewProp_SplatDataPath;
	static void NewProp_bUseSplatInstancing_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseSplatInstancing;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UGaussianSplattingComponent constinit property declarations ****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetSplatPlaybackClock"), .Pointer = &UGaussianSplattingComponent::execGetSplatPlaybackClock },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock, "GetSplatPlaybackClock" }, // 778892394
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UGaussianSplattingComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UGaussianSplattingComponent_Statics

// ********** Begin Class UGaussianSplattingComponent Property Definitions *************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UGaussianSplattingComponent_Statics::NewProp_SplatDataPath = { "SplatDataPath", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UGaussianSplattingComponent, SplatDataPath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SplatDataPath_MetaData), NewProp_SplatDataPath_MetaData) };
void Z_Construct_UClass_UGaussianSplattingComponent_Statics::NewProp_bUseSplatInstancing_SetBit(void* Obj)
{
	((UGaussianSplattingComponent*)Obj)->bUseSplatInstancing = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UGaussianSplattingComponent_Statics::NewProp_bUseSplatInstancing = { "bUseSplatInstancing", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UGaussianSplattingComponent), &Z_Construct_UClass_UGaussianSplattingComponent_Statics::NewProp_bUseSplatInstancing_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUseSplatInstancing_MetaData), NewProp_bUseSplatInstancing_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UGaussianSplattingComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UGaussianSplattingComponent_Statics::NewProp_SplatDataPath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UGaussianSplattingComponent_Statics::NewProp_bUseSplatInstancing,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UGaussianSplattingComponent_Statics::PropPointers) < 2048);
// ********** End Class UGaussianSplattingComponent Property Definitions ***************************
UObject* (*const Z_Construct_UClass_UGaussianSplattingComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UNoPhysicsPrimitiveComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_MLSLabsRenderer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UGaussianSplattingComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UGaussianSplattingComponent_Statics::ClassParams = {
	&UGaussianSplattingComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UGaussianSplattingComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UGaussianSplattingComponent_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UGaussianSplattingComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UGaussianSplattingComponent_Statics::Class_MetaDataParams)
};
void UGaussianSplattingComponent::StaticRegisterNativesUGaussianSplattingComponent()
{
	UClass* Class = UGaussianSplattingComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UGaussianSplattingComponent_Statics::Funcs));
}
UClass* Z_Construct_UClass_UGaussianSplattingComponent()
{
	if (!Z_Registration_Info_UClass_UGaussianSplattingComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UGaussianSplattingComponent.OuterSingleton, Z_Construct_UClass_UGaussianSplattingComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UGaussianSplattingComponent.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UGaussianSplattingComponent);
UGaussianSplattingComponent::~UGaussianSplattingComponent() {}
// ********** End Class UGaussianSplattingComponent ************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_GaussianSplattingComponent_h__Script_MLSLabsRenderer_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UGaussianSplattingComponent, UGaussianSplattingComponent::StaticClass, TEXT("UGaussianSplattingComponent"), &Z_Registration_Info_UClass_UGaussianSplattingComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UGaussianSplattingComponent), 3711483384U) },
	};
}; // Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_GaussianSplattingComponent_h__Script_MLSLabsRenderer_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_GaussianSplattingComponent_h__Script_MLSLabsRenderer_499656842{
	TEXT("/Script/MLSLabsRenderer"),
	Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_GaussianSplattingComponent_h__Script_MLSLabsRenderer_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_GaussianSplattingComponent_h__Script_MLSLabsRenderer_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
