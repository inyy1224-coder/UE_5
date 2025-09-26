// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TestGame/TestGameGameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTestGameGameMode() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
TESTGAME_API UClass* Z_Construct_UClass_ATestGameGameMode();
TESTGAME_API UClass* Z_Construct_UClass_ATestGameGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_TestGame();
// End Cross Module References

// Begin Class ATestGameGameMode
void ATestGameGameMode::StaticRegisterNativesATestGameGameMode()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ATestGameGameMode);
UClass* Z_Construct_UClass_ATestGameGameMode_NoRegister()
{
	return ATestGameGameMode::StaticClass();
}
struct Z_Construct_UClass_ATestGameGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "TestGameGameMode.h" },
		{ "ModuleRelativePath", "TestGameGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATestGameGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ATestGameGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_TestGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATestGameGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ATestGameGameMode_Statics::ClassParams = {
	&ATestGameGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x008802ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATestGameGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_ATestGameGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ATestGameGameMode()
{
	if (!Z_Registration_Info_UClass_ATestGameGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATestGameGameMode.OuterSingleton, Z_Construct_UClass_ATestGameGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ATestGameGameMode.OuterSingleton;
}
template<> TESTGAME_API UClass* StaticClass<ATestGameGameMode>()
{
	return ATestGameGameMode::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ATestGameGameMode);
ATestGameGameMode::~ATestGameGameMode() {}
// End Class ATestGameGameMode

// Begin Registration
struct Z_CompiledInDeferFile_FID_UE_5_TestGame_Source_TestGame_TestGameGameMode_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATestGameGameMode, ATestGameGameMode::StaticClass, TEXT("ATestGameGameMode"), &Z_Registration_Info_UClass_ATestGameGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATestGameGameMode), 2522400081U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_UE_5_TestGame_Source_TestGame_TestGameGameMode_h_1207746505(TEXT("/Script/TestGame"),
	Z_CompiledInDeferFile_FID_UE_5_TestGame_Source_TestGame_TestGameGameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_UE_5_TestGame_Source_TestGame_TestGameGameMode_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
