#include "TestGameMode.h"
#include "PlayerCharacter.h"
#include "TestPawn.h"
#include "TestPlayerController.h"

ATestGameMode::ATestGameMode()
{
	DefaultPawnClass = ATestPawn::StaticClass();
	PlayerControllerClass = ATestPlayerController::StaticClass();
}
