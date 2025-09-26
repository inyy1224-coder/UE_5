// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TestGameCharacter.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef TESTGAME_TestGameCharacter_generated_h
#error "TestGameCharacter.generated.h already included, missing '#pragma once' in TestGameCharacter.h"
#endif
#define TESTGAME_TestGameCharacter_generated_h

#define FID_UE_5_TestGame_Source_TestGame_TestGameCharacter_h_21_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATestGameCharacter(); \
	friend struct Z_Construct_UClass_ATestGameCharacter_Statics; \
public: \
	DECLARE_CLASS(ATestGameCharacter, ACharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/TestGame"), NO_API) \
	DECLARE_SERIALIZER(ATestGameCharacter)


#define FID_UE_5_TestGame_Source_TestGame_TestGameCharacter_h_21_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ATestGameCharacter(ATestGameCharacter&&); \
	ATestGameCharacter(const ATestGameCharacter&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATestGameCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATestGameCharacter); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ATestGameCharacter) \
	NO_API virtual ~ATestGameCharacter();


#define FID_UE_5_TestGame_Source_TestGame_TestGameCharacter_h_18_PROLOG
#define FID_UE_5_TestGame_Source_TestGame_TestGameCharacter_h_21_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_UE_5_TestGame_Source_TestGame_TestGameCharacter_h_21_INCLASS_NO_PURE_DECLS \
	FID_UE_5_TestGame_Source_TestGame_TestGameCharacter_h_21_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TESTGAME_API UClass* StaticClass<class ATestGameCharacter>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_UE_5_TestGame_Source_TestGame_TestGameCharacter_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
