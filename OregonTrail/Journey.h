//
// Created by reinholzj on 11/14/2026.
//

#ifndef OREGONTRAIL_JOURNEY_H
#define OREGONTRAIL_JOURNEY_H


class Journey {
private:
    int totalDistance;
    int milesTraveled;
    int currentDay;

public:
    Journey(int targetDistance);
    void advanceDay(int miles);
    bool isComplete() const;
    int getMilesTraveled() const;
    int getRemainingDistance() const;
    int getCurrentDay() const;
};


#endif //OREGONTRAIL_JOURNEY_H
