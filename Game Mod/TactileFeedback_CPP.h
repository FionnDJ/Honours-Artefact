#pragma once

//#include "SimpleMovingEnemyAnimInstance.h"
#include "EnemyDescriptor.h"

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TactileFeedback_CPP.generated.h"

UCLASS()
class FSD_API ATactileFeedback_CPP : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ATactileFeedback_CPP();
	
	//USimpleMovingEnemyAnimInstance SimpleMovingEnemyAnimInstance;
	
	UEnemyDescriptor EnemyDescriptor;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
