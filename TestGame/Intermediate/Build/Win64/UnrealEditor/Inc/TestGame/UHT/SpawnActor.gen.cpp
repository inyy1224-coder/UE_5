// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TestGame/Public/SpawnActor.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSpawnActor() {}

// Begin Cross Module References
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FRotator();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
TESTGAME_API UClass* Z_Construct_UClass_ASpawnActor();
TESTGAME_API UClass* Z_Construct_UClass_ASpawnActor_NoRegister();
UPackage* Z_Construct_UPackage__Script_TestGame();
// End Cross Module References

// Begin Class ASpawnActor
void ASpawnActor::StaticRegisterNativesASpawnActor()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASpawnActor);
UClass* Z_Construct_UClass_ASpawnActor_NoRegister()
{
	return ASpawnActor::StaticClass();
}
struct Z_Construct_UClass_ASpawnActor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "SpawnActor.h" },
		{ "ModuleRelativePath", "Public/SpawnActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Mesh_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/SpawnActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RotationSpeed_MetaData[] = {
		{ "Category", "Platform Settings" },
		{ "ModuleRelativePath", "Public/SpawnActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUseWorldRotation_MetaData[] = {
		{ "Category", "Platform Settings" },
		{ "ModuleRelativePath", "Public/SpawnActor.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Mesh;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RotationSpeed;
	static void NewProp_bUseWorldRotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseWorldRotation;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASpawnActor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASpawnActor_Statics::NewProp_Mesh = { "Mesh", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASpawnActor, Mesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Mesh_MetaData), NewProp_Mesh_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ASpawnActor_Statics::NewProp_RotationSpeed = { "RotationSpeed", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASpawnActor, RotationSpeed), Z_Construct_UScriptStruct_FRotator, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RotationSpeed_MetaData), NewProp_RotationSpeed_MetaData) };
void Z_Construct_UClass_ASpawnActor_Statics::NewProp_bUseWorldRotation_SetBit(void* Obj)
{
	((ASpawnActor*)Obj)->bUseWorldRotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ASpawnActor_Statics::NewProp_bUseWorldRotation = { "bUseWorldRotation", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ASpawnActor), &Z_Construct_UClass_ASpawnActor_Statics::NewProp_bUseWorldRotation_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUseWorldRotation_MetaData), NewProp_bUseWorldRotation_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ASpawnActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASpawnActor_Statics::NewProp_Mesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASpawnActor_Statics::NewProp_RotationSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASpawnActor_Statics::NewProp_bUseWorldRotation,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASpawnActor_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ASpawnActor_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_TestGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASpawnActor_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASpawnActor_Statics::ClassParams = {
	&ASpawnActor::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ASpawnActor_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ASpawnActor_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASpawnActor_Statics::Class_MetaDataParams), Z_Construct_UClass_ASpawnActor_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASpawnActor()
{
	if (!Z_Registration_Info_UClass_ASpawnActor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASpawnActor.OuterSingleton, Z_Construct_UClass_ASpawnActor_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASpawnActor.OuterSingleton;
}
template<> TESTGAME_API UClass* StaticClass<ASpawnActor>()
{
	return ASpawnActor::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASpawnActor);
ASpawnActor::~ASpawnActor() {}
// End Class ASpawnActor

// Begin Registration
struct Z_CompiledInDeferFile_FID_UE_5_TestGame_Source_TestGame_Public_SpawnActor_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASpawnActor, ASpawnActor::StaticClass, TEXT("ASpawnActor"), &Z_Registration_Info_UClass_ASpawnActor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASpawnActor), 1469589713U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_UE_5_TestGame_Source_TestGame_Public_SpawnActor_h_3800482908(TEXT("/Script/TestGame"),
	Z_CompiledInDeferFile_FID_UE_5_TestGame_Source_TestGame_Public_SpawnActor_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_UE_5_TestGame_Source_TestGame_Public_SpawnActor_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
