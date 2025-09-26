#include "TestPawn.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "InputMappingContext.h"

ATestPawn::ATestPawn()
{
	PrimaryActorTick.bCanEverTick = true;

	CapsuleComp = CreateDefaultSubobject<UCapsuleComponent>(TEXT("Capsule"));
	
	if (CapsuleComp)
	{
		SetRootComponent(CapsuleComp);
		CapsuleComp->SetSimulatePhysics(false);
	}

	MeshComp = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Character"));
	MeshComp->SetupAttachment(RootComponent);

	ConstructorHelpers::FObjectFinder<USkeletalMesh>
		PlayerMesh(TEXT("/Script/Engine.SkeletalMesh'/Game/Characters/Mannequins/Meshes/SKM_Manny.SKM_Manny'"));

	if (PlayerMesh.Succeeded() && MeshComp)
	{
		MeshComp->SetSkeletalMesh(PlayerMesh.Object);
		MeshComp->SetWorldLocationAndRotation(FVector(0, 0, -90), FRotator(0, -90, 0));
		MeshComp->SetSimulatePhysics(false);
	}

	SpringArmComp = CreateDefaultSubobject<USpringArmComponent>(TEXT("SpringArm"));

	if (SpringArmComp)
	{
		SpringArmComp->SetupAttachment(CapsuleComp);
		//SpringArmComp->SetWorldLocation(FVector(0, 0, 55.0)); // 위치지정
		SpringArmComp->TargetArmLength = 300.0f; // 타겟거리
		//SpringArmComp->SocketOffset = FVector(0, 40, 0); // 카메라오프셋
		SpringArmComp->bUsePawnControlRotation = true; // 컨트롤 움직일 때 SpringArm 같이 켜달라
	}

	CameraComp = CreateDefaultSubobject<UCameraComponent>(TEXT("Camera"));
	
	if (CameraComp)
	{
		CameraComp->SetupAttachment(SpringArmComp, USpringArmComponent::SocketName);
		CameraComp->bUsePawnControlRotation = false;
	}

	static ConstructorHelpers::FObjectFinder<UInputMappingContext> InputContext(TEXT("/Script/EnhancedInput.InputMappingContext'/Game/Inputs/IMC_TCharacter.IMC_TCharacter'"));
	if (InputContext.Object != nullptr)
	{
		DefaultContext = InputContext.Object;
	}
	static ConstructorHelpers::FObjectFinder<UInputAction> InputMove(TEXT("/Script/EnhancedInput.InputAction'/Game/Inputs/IA_TMove.IA_TMove'"));
	if (InputMove.Object != nullptr)
	{
		MoveAction = InputMove.Object;
	}
	static ConstructorHelpers::FObjectFinder<UInputAction> InputLook(TEXT("/Script/EnhancedInput.InputAction'/Game/Inputs/IA_TLook.IA_TLook'"));
	if (InputContext.Object != nullptr)
	{
		LookAction = InputLook.Object;
	}

	mouseSpeed = 400.0f;
	AutoPossessPlayer = EAutoReceiveInput::Player0;
}

void ATestPawn::BeginPlay()
{
	Super::BeginPlay();

	if (APlayerController* PlayerController = Cast<APlayerController>(GetController()))
	{
		if (UEnhancedInputLocalPlayerSubsystem* SubSystem =
			ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>
			(PlayerController->GetLocalPlayer()))
		{
			SubSystem->AddMappingContext(DefaultContext, 0);
		}
	}

}

void ATestPawn::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

	if (UEnhancedInputComponent* EhnhancedInputComponent = Cast<UEnhancedInputComponent>(PlayerInputComponent))
	{
		EhnhancedInputComponent->BindAction(MoveAction, ETriggerEvent::Triggered, this, &ATestPawn::Move);
		EhnhancedInputComponent->BindAction(LookAction, ETriggerEvent::Triggered, this, &ATestPawn::Look);
	}



}

void ATestPawn::Move(const FInputActionValue& Value)
{
	if (!Controller) return;
	// 방향 유지
	FVector2D MoveVector = Value.Get<FVector2D>();
	if (!MoveVector.IsNearlyZero())
	{
		FVector Forward = GetActorForwardVector();
		FVector Right = GetActorRightVector();
		FVector MoveDirection = (Forward * MoveVector.X) + (Right * MoveVector.Y);
		FVector DeltaLocation = MoveDirection * mouseSpeed * GetWorld()->GetDeltaSeconds();

		AddActorWorldOffset(DeltaLocation, true);
	}


}

void ATestPawn::Look(const FInputActionValue& Value)
{
	if (!Controller) return;

	FVector2D LookInput = Value.Get<FVector2D>();
	if (!LookInput.IsNearlyZero())
	{
		FRotator ActorRotation = GetActorRotation();
		ActorRotation.Yaw += LookInput.X;
		SetActorRotation(ActorRotation);

		FRotator ControlRotation = GetControlRotation();
		ControlRotation.Yaw += LookInput.X;
		ControlRotation.Pitch = FMath::Clamp(ControlRotation.Pitch - LookInput.Y, -80.0f, 80.0f); // Pitch 제한
		Controller->SetControlRotation(ControlRotation);
	}
}



