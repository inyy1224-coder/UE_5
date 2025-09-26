// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TestPawn.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef TESTGAME_TestPawn_generated_h
#error "TestPawn.generated.h already included, missing '#pragma once' in TestPawn.h"
#endif
#define TESTGAME_TestPawn_generated_h

#define FID_UE_5_TestGame_Source_TestGame_TestPawn_h_20_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATestPawn(); \
	friend struct Z_Construct_UClass_ATestPawn_Statics; \
public: \
	DECLARE_CLASS(ATestPawn, APawn, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/TestGame"), NO_API) \
	DECLARE_SERIALIZER(ATestPawn)


#define FID_UE_5_TestGame_Source_TestGame_TestPawn_h_20_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ATestPawn(ATestPawn&&); \
	ATestPawn(const ATestPawn&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATestPawn); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATestPawn); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ATestPawn) \
	NO_API virtual ~ATestPawn();


#define FID_UE_5_TestGame_Source_TestGame_TestPawn_h_17_PROLOG
#define FID_UE_5_TestGame_Source_TestGame_TestPawn_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_UE_5_TestGame_Source_TestGame_TestPawn_h_20_INCLASS_NO_PURE_DECLS \
	FID_UE_5_TestGame_Source_TestGame_TestPawn_h_20_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TESTGAME_API UClass* StaticClass<class ATestPawn>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_UE_5_TestGame_Source_TestGame_TestPawn_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
