//
// Created by reinholzj on 11/14/2026.
//

#include "Journey.h"

Journey::Journey(int targetDistance) : totalDistance(targetDistance), milesTraveled(0), currentDay(1) {}

void Journey::advanceDay(int miles) {
    milesTraveled += miles;
    currentDay++;
}

bool Journey::isComplete() const {
    return milesTraveled >= totalDistance;
}

int Journey::getMilesTraveled() const { return milesTraveled; }
int Journey::getRemainingDistance() const { return totalDistance - milesTraveled; }
int Journey::getCurrentDay() const { return currentDay; }