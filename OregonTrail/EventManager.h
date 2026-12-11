//
// Created by reinholzj on 11/14/2026.
//

#ifndef EVENT_MANAGER_H
#define EVENT_MANAGER_H

#include "Inventory.h"
#include <random>

class EventManager {
private:
    std::mt19937 rng;

public:
    EventManager();
    int triggerRandomEvent(Inventory& wagon, int baseSpeed, bool& frozeToDeath);
};

#endif