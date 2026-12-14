// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMLSLabsRenderer_init() {}
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");	MLSLABSRENDERER_API UFunction* Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsLoadFailed__DelegateSignature();
	MLSLABSRENDERER_API UFunction* Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_MLSLabsRenderer;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_MLSLabsRenderer()
	{
		if (!Z_Registration_Info_UPackage__Script_MLSLabsRenderer.OuterSingleton)
		{
		static UObject* (*const SingletonFuncArray[])() = {
			(UObject* (*)())Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsLoadFailed__DelegateSignature,
			(UObject* (*)())Z_Construct_UDelegateFunction_MLSLabsRenderer_OnMlslabsPlaybackStateChanged__DelegateSignature,
		};
		static const UECodeGen_Private::FPackageParams PackageParams = {
			"/Script/MLSLabsRenderer",
			SingletonFuncArray,
			UE_ARRAY_COUNT(SingletonFuncArray),
			PKG_CompiledIn | 0x00000000,
			0x58059441,
			0x2FBF0246,
			METADATA_PARAMS(0, nullptr)
		};
		UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_MLSLabsRenderer.OuterSingleton, PackageParams);
	}
	return Z_Registration_Info_UPackage__Script_MLSLabsRenderer.OuterSingleton;
}
static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_MLSLabsRenderer(Z_Construct_UPackage__Script_MLSLabsRenderer, TEXT("/Script/MLSLabsRenderer"), Z_Registration_Info_UPackage__Script_MLSLabsRenderer, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x58059441, 0x2FBF0246));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
