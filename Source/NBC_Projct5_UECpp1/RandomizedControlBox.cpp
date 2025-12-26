// Fill out your copyright notice in the Description page of Project Settings.


#include "RandomizedControlBox.h"
#include "Engine/Engine.h"


// Sets default values
ARandomizedControlBox::ARandomizedControlBox()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

/*void 액터이름::이벤트 함수
void ARandomizedControlBox::EventTrigger(){
 int32 RandomValue이벤트 확률 (FMath::RandRange(0,1));
 if(RandomValue이벤트 확률 == 1)
 {
 eventCount++
 UE_LOG(LogTemp, Log, Text("Event Triggered");
 }
 else
 {
 UE_LOG(LogTemp, Log, Text("Event Not Triggered");
 }
}
*/


// Called when the game starts or when spawned
void ARandomizedControlBox::BeginPlay()
{
	Super::BeginPlay();

	FVector ActorLocation = GetActorLocation();
	
	SetActorLocation(FVector(0, 50, 0));
	SetActorRotation(FRotator(0.f, 0.f, 0.f));

	for (int i = 0; i <10; i++) //10번
	{
		Move();
		Turn();
	}

	//도전 총 이동거리 출력
	/*if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Green, FString::Printf(TEXT("Total Distance : %s"), 총이동거리totalDistance()));
		GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::White, FString::Printf(TEXT("Total Event Times : %s"), 이벤트횟수evenCount()));
		
	}
	*/
}

void ARandomizedControlBox::Move()
{
	FVector ActorLocation = GetActorLocation();
	
	float OffsetX = FMath::RandRange(-50.f, 50.f);
	float OffsetY = FMath::RandRange(-50.f, 50.f);
	float OffsetZ = FMath::RandRange(-50.f, 50.f);

	FVector NewLocation = FVector(OffsetX, OffsetY, OffsetZ);

	

	SetActorLocation(NewLocation);

	/*총 이동거리
	
	float Distance(FVector first, Fvector second) 처음과 끝 좌표의 직선거리? for문이 반복하니까 계속 누적?
	{
	float dx = first.X -secondX;
	float dy = first.Y -secondY;

    float totalDistance = FMath::Sqrt(dx*dx + dy*dy);
	
	return totlaDistance;
	
    */
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Blue, FString::Printf(TEXT("Location : %s"), *ActorLocation.ToString()));

	}

	//EventTrigger()
}

void ARandomizedControlBox::Turn()
{
	FRotator ActorRotation = GetActorRotation();
	
	float OffsetPitch = FMath::RandRange(-90.f, 90.f);
	float OffsetYaw = FMath::RandRange(-90.f, 90.f);
	float OffsetRoll = FMath::RandRange(-90.f, 90.f);

	FRotator NewRotation = FRotator(OffsetPitch, OffsetYaw, OffsetRoll);

	SetActorRotation(NewRotation);

	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Yellow, FString::Printf(TEXT("Rotation : %s"), *ActorRotation.ToString()));

	}
}

// Called every frame
void ARandomizedControlBox::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

