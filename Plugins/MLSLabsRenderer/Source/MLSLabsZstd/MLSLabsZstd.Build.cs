// Copyright 2026 MaLanShan Audio & Video Laboratory. All Rights Reserved.

using System.IO;
using UnrealBuildTool;

public class MLSLabsZstd : ModuleRules
{
    public MLSLabsZstd(ReadOnlyTargetRules Target) : base(Target)
    {
        Type = ModuleType.CPlusPlus;
        PCHUsage = PCHUsageMode.NoPCHs;
        IWYUSupport = IWYUSupport.None;
        bUseUnity = false;
        bUseRTTI = false;
        bEnableExceptions = false;
        bDisableStaticAnalysis = true;
        bWarningsAsErrors = false;
        // UE 5.5 exposes these on ModuleRules. CppCompileWarningSettings arrived in 5.6.
        UndefinedIdentifierWarningLevel = WarningLevel.Off;
        ShadowVariableWarningLevel = WarningLevel.Off;
        UnsafeTypeCastWarningLevel = WarningLevel.Off;

        PublicDependencyModuleNames.Add("Core");

        // Release packages delete Private and zstd after precompile. Link the .precompiled objects instead.
        if (!Directory.Exists(Path.Combine(ModuleDirectory, "Private")))
        {
            bUsePrecompiled = true;
        }

        // Skip include paths when the sources are gone.
        string WarningsHeader = Path.Combine(ModuleDirectory, "Private", "MLSLabsZstdWarnings.h");
        if (File.Exists(WarningsHeader))
        {
            ForceIncludeFiles.Add(WarningsHeader);
        }

        string LibRoot = Path.Combine(ModuleDirectory, "zstd", "lib");
        if (Directory.Exists(LibRoot))
        {
            PrivateIncludePaths.Add(LibRoot);
        }

        // Decompressor only, portable C: no x86-64 asm, no legacy frame formats, no tracing hooks.
        PrivateDefinitions.Add("ZSTD_DISABLE_ASM=1");
        PrivateDefinitions.Add("ZSTD_LEGACY_SUPPORT=0");
        PrivateDefinitions.Add("ZSTD_TRACE=0");

        if (Target.Platform.IsInGroup(UnrealPlatformGroup.Windows))
        {
            PrivateDefinitions.Add("_CRT_SECURE_NO_WARNINGS");
        }
    }
}
