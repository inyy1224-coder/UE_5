// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TestGameGameMode.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef TESTGAME_TestGameGameMode_generated_h
#error "TestGameGameMode.generated.h already included, missing '#pragma once' in TestGameGameMode.h"
#endif
#define TESTGAME_TestGameGameMode_generated_h

#define FID_UE_5_TestGame_Source_TestGame_TestGameGameMode_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATestGameGameMode(); \
	friend struct Z_Construct_UClass_ATestGameGameMode_Statics; \
public: \
	DECLARE_CLASS(ATestGameGameMode, AGameModeBase, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/TestGame"), TESTGAME_API) \
	DECLARE_SERIALIZER(ATestGameGameMode)


#define FID_UE_5_TestGame_Source_TestGame_TestGameGameMode_h_12_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ATestGameGameMode(ATestGameGameMode&&); \
	ATestGameGameMode(const ATestGameGameMode&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(TESTGAME_API, ATestGameGameMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATestGameGameMode); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ATestGameGameMode) \
	TESTGAME_API virtual ~ATestGameGameMode();


#define FID_UE_5_TestGame_Source_TestGame_TestGameGameMode_h_9_PROLOG
#define FID_UE_5_TestGame_Source_TestGame_TestGameGameMode_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_UE_5_TestGame_Source_TestGame_TestGameGameMode_h_12_INCLASS_NO_PURE_DECLS \
	FID_UE_5_TestGame_Source_TestGame_TestGameGameMode_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TESTGAME_API UClass* StaticClass<class ATestGameGameMode>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_UE_5_TestGame_Source_TestGame_TestGameGameMode_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
