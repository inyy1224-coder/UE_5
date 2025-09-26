// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ActorGenerator.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef TESTGAME_ActorGenerator_generated_h
#error "ActorGenerator.generated.h already included, missing '#pragma once' in ActorGenerator.h"
#endif
#define TESTGAME_ActorGenerator_generated_h

#define FID_UE_5_TestGame_Source_TestGame_Public_ActorGenerator_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAActorGenerator(); \
	friend struct Z_Construct_UClass_AActorGenerator_Statics; \
public: \
	DECLARE_CLASS(AActorGenerator, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/TestGame"), NO_API) \
	DECLARE_SERIALIZER(AActorGenerator)


#define FID_UE_5_TestGame_Source_TestGame_Public_ActorGenerator_h_14_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AActorGenerator(AActorGenerator&&); \
	AActorGenerator(const AActorGenerator&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AActorGenerator); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AActorGenerator); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AActorGenerator) \
	NO_API virtual ~AActorGenerator();


#define FID_UE_5_TestGame_Source_TestGame_Public_ActorGenerator_h_11_PROLOG
#define FID_UE_5_TestGame_Source_TestGame_Public_ActorGenerator_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_UE_5_TestGame_Source_TestGame_Public_ActorGenerator_h_14_INCLASS_NO_PURE_DECLS \
	FID_UE_5_TestGame_Source_TestGame_Public_ActorGenerator_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TESTGAME_API UClass* StaticClass<class AActorGenerator>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_UE_5_TestGame_Source_TestGame_Public_ActorGenerator_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
