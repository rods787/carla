// Copyright (c) 2025 Computer Vision Center (CVC) at the Universitat Autonoma
// de Barcelona (UAB).
//
// This work is licensed under the terms of the MIT license.
// For a copy, see <https://opensource.org/licenses/MIT>.

#pragma once

#include "Carla/Sensor/Sensor.h"
#include "Carla/Actor/ActorDefinition.h"
#include "Carla/Actor/ActorDescription.h"
#include "ObstacleDetectionSensor.generated.h"

class UCarlaEpisode;

/// A sensor to register collisions.
UCLASS()
class CARLA_API AObstacleDetectionSensor : public ASensor
{
  GENERATED_BODY()

public:

  static FActorDefinition GetSensorDefinition();

  AObstacleDetectionSensor(const FObjectInitializer &ObjectInitializer);

  void Set(const FActorDescription &Description) override;

  virtual void PostPhysTick(UWorld *World, ELevelTick TickType, float DeltaSeconds) override;

private:

  UFUNCTION()
  void OnObstacleDetectionEvent(
      AActor *Actor,
      AActor *OtherActor,
      float Distance,
      const FHitResult &Hit);

private:

  float Distance = 5.0f;  // Default 5 meters

  float HitRadius = 0.5f;  // Default 0.5 meters

  bool bOnlyDynamics = false;

  bool bDebugLineTrace = false;
};
