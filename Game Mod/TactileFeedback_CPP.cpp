#include "TactileFeedback_CPP.h"

// Sets default values
ATactileFeedback_CPP::ATactileFeedback_CPP()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ATactileFeedback_CPP::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ATactileFeedback_CPP::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	
	/*while (!SimpleMovingEnemyAnimInstance.IsNotMoving())
	{
		
	}*/
}

