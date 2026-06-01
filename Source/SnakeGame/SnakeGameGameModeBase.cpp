// Fill out your copyright notice in the Description page of Project Settings.


#include "SnakeGameGameModeBase.h"

FVector ASnakeGameGameModeBase::GenerateRandomFoodPosition(const FVector& MinBound, const FVector& MaxBound)
{
	float X = FMath::FRandRange(MinBound.X, MaxBound.X);
	float Y = FMath::FRandRange(MinBound.Y, MaxBound.Y);
	float Z = -10.0f;

	return FVector(X, Y, Z);
}