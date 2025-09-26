// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TestGame/Public/ActorGenerator.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeActorGenerator() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
TESTGAME_API UClass* Z_Construct_UClass_AActorGenerator();
TESTGAME_API UClass* Z_Construct_UClass_AActorGenerator_NoRegister();
UPackage* Z_Construct_UPackage__Script_TestGame();
// End Cross Module References

// Begin Class AActorGenerator
void AActorGenerator::StaticRegisterNativesAActorGenerator()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AActorGenerator);
UClass* Z_Construct_UClass_AActorGenerator_NoRegister()
{
	return AActorGenerator::StaticClass();
}
struct Z_Construct_UClass_AActorGenerator_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "ActorGenerator.h" },
		{ "ModuleRelativePath", "Public/ActorGenerator.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AActorGenerator>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AActorGenerator_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_TestGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AActorGenerator_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AActorGenerator_Statics::ClassParams = {
	&AActorGenerator::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AActorGenerator_Statics::Class_MetaDataParams), Z_Construct_UClass_AActorGenerator_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AActorGenerator()
{
	if (!Z_Registration_Info_UClass_AActorGenerator.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AActorGenerator.OuterSingleton, Z_Construct_UClass_AActorGenerator_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AActorGenerator.OuterSingleton;
}
template<> TESTGAME_API UClass* StaticClass<AActorGenerator>()
{
	return AActorGenerator::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AActorGenerator);
AActorGenerator::~AActorGenerator() {}
// End Class AActorGenerator

// Begin Registration
struct Z_CompiledInDeferFile_FID_UE_5_TestGame_Source_TestGame_Public_ActorGenerator_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AActorGenerator, AActorGenerator::StaticClass, TEXT("AActorGenerator"), &Z_Registration_Info_UClass_AActorGenerator, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AActorGenerator), 1957082643U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_UE_5_TestGame_Source_TestGame_Public_ActorGenerator_h_963157363(TEXT("/Script/TestGame"),
	Z_CompiledInDeferFile_FID_UE_5_TestGame_Source_TestGame_Public_ActorGenerator_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_UE_5_TestGame_Source_TestGame_Public_ActorGenerator_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
