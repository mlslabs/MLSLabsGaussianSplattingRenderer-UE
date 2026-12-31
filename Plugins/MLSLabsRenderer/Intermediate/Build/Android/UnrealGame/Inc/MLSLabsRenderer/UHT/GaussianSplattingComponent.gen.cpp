// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "GaussianSplattingComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeGaussianSplattingComponent() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_MLSLabsRenderer(ETypeConstructPhase);
MLSLABSRENDERER_API UClass* Z_Construct_UClass_UGaussianSplattingComponent(ETypeConstructPhase);
MLSLABSRENDERER_API UClass* Z_Construct_UClass_UNoPhysicsPrimitiveComponent(ETypeConstructPhase);
MLSLABSRENDERER_API UClass* Z_Construct_UClass_UGaussianSplattingComponent(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UGaussianSplattingComponent Function GetSplatPlaybackClock ***************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock_Statics
struct UHT_STATICS
{
	struct GaussianSplattingComponent_eventGetSplatPlaybackClock_Parms
	{
		float TimeSeconds;
		bool bPlaying;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "MLSLabsRenderer|Playback" },
		{ "Comment", "/** Renderer playback position and activity for both sequence formats. Unloaded nodes return zero and false. */" },
		{ "ModuleRelativePath", "Public/GaussianSplattingComponent.h" },
		{ "ToolTip", "Renderer playback position and activity for both sequence formats. Unloaded nodes return zero and false." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetSplatPlaybackClock constinit property declarations *****************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TimeSeconds;
	static void NewProp_bPlaying_SetBit(void* Obj)
	{
		((GaussianSplattingComponent_eventGetSplatPlaybackClock_Parms*)Obj)->bPlaying = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bPlaying;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetSplatPlaybackClock constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetSplatPlaybackClock Property Definitions ****************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_TimeSeconds = { "TimeSeconds", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(GaussianSplattingComponent_eventGetSplatPlaybackClock_Parms, TimeSeconds), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bPlaying = { "bPlaying", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(GaussianSplattingComponent_eventGetSplatPlaybackClock_Parms), &UHT_STATICS::NewProp_bPlaying_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TimeSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bPlaying,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetSplatPlaybackClock Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UGaussianSplattingComponent, nullptr, "GetSplatPlaybackClock", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::GaussianSplattingComponent_eventGetSplatPlaybackClock_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::GaussianSplattingComponent_eventGetSplatPlaybackClock_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UGaussianSplattingComponent_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static void NewProp_bUseSplatInstancing_SetBit(void* Obj)
	{
		((UGaussianSplattingComponent*)Obj)->bUseSplatInstancing = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseSplatInstancing;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UGaussianSplattingComponent constinit property declarations ****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetSplatPlaybackClock"), .Pointer = &UGaussianSplattingComponent::execGetSplatPlaybackClock },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UGaussianSplattingComponent_GetSplatPlaybackClock, "GetSplatPlaybackClock" }, // b5ca6f688a13f71be4c8dc0d250e58516b01f9ab
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UGaussianSplattingComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UGaussianSplattingComponent Property Definitions *************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_SplatDataPath = { "SplatDataPath", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UGaussianSplattingComponent, SplatDataPath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SplatDataPath_MetaData), NewProp_SplatDataPath_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bUseSplatInstancing = { "bUseSplatInstancing", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UGaussianSplattingComponent), &UHT_STATICS::NewProp_bUseSplatInstancing_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUseSplatInstancing_MetaData), NewProp_bUseSplatInstancing_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SplatDataPath,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bUseSplatInstancing,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UGaussianSplattingComponent Property Definitions ***************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UNoPhysicsPrimitiveComponent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_MLSLabsRenderer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UGaussianSplattingComponent,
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
static void UGaussianSplattingComponent_StaticRegisterNativesUGaussianSplattingComponent()
{
	UClass* Class = UGaussianSplattingComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UGaussianSplattingComponent;
UClass* Z_Construct_UClass_UGaussianSplattingComponent(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UGaussianSplattingComponent;
		if (!Z_Registration_Info_UClass_UGaussianSplattingComponent.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("GaussianSplattingComponent"),
				Z_Registration_Info_UClass_UGaussianSplattingComponent.InnerSingleton,
				UGaussianSplattingComponent_StaticRegisterNativesUGaussianSplattingComponent,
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
		return Z_Registration_Info_UClass_UGaussianSplattingComponent.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UGaussianSplattingComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UGaussianSplattingComponent.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UGaussianSplattingComponent.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UGaussianSplattingComponent);
UGaussianSplattingComponent::~UGaussianSplattingComponent() {}
// ********** End Class UGaussianSplattingComponent ************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_GaussianSplattingComponent_h__Script_MLSLabsRenderer_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UGaussianSplattingComponent, TEXT("UGaussianSplattingComponent"), &Z_Registration_Info_UClass_UGaussianSplattingComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UGaussianSplattingComponent), 3100939341U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_hezhiwu_git_GSPlugin_Publish_PluginRelease_MLSLabsRenderer_HostProject_Plugins_MLSLabsRenderer_Source_MLSLabsRenderer_Public_GaussianSplattingComponent_h__Script_MLSLabsRenderer_a7f070165e3e5e7f65b23d738b204b9ae919a72e{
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
