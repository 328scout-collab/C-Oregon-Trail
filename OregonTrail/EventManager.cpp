//
// Created by reinholzj on 11/14/2026.
//

#include "EventManager.h"
#include <iostream>
#include <chrono>

EventManager::EventManager() {
    rng.seed(std::chrono::system_clock::now().time_since_epoch().count());
}

int EventManager::triggerRandomEvent(Inventory& wagon, int baseSpeed, bool& frozeToDeath) {
    int roll = rng() % 5; // 0 to 4
    int actualSpeed = baseSpeed;

    if (roll == 1) {
        std::cout << "\n[Event] Rough weather slowed you down today. (-5 miles)\n";
        actualSpeed -= 5;
    } else if (roll == 2) {
        std::cout << "\n[Event] You found some abandoned supplies on the trail! (+10 Food)\n";
        wagon.addItem("Food (lbs)", 10);
    } else if (roll == 3) {
        std::cout << "\n[Event] A stray animal ate some of your rations. (-5 Food)\n";
        wagon.removeItem("Food (lbs)", 5);
    } else if (roll == 4) {
        std::cout << "\n[Event] Extreme cold weather occurs\n";
        if (wagon.removeItem("Clothing", 1)) {
            std::cout << "You used 1 set of clothes to survive the freezing night.\n";
        } else {
            std::cout << "You had no clothes to stay warm and froze to death!\n";
            frozeToDeath = true;
            return 0;
        }
    } else {
        std::cout << "\n[Event] The weather is clear and travel is smooth.\n";
    }
    if (actualSpeed < 0) actualSpeed = 0;
    return actualSpeed;
}