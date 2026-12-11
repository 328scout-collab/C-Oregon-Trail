//
// Created by reinholzj on 11/6/2026.
//

#include <iostream>
#include "StoreInventory.h"
#include "Inventory.h"
#include "Journey.h"
#include "EventManager.h"

int main() {
    StoreInventory store(300.00);
    Inventory wagon; // Create the player's wagon inventory
    int choice = 0;

    std::cout << "Welcome to Independence, Missouri! Before heading out on the Oregon Trail, you need supplies.\n";

    while (true) {
        store.displayStore();
        std::cout << "Enter your choice (1-5): ";

        if (!(std::cin >> choice)) {
            std::cout << "\n[!] Invalid input. Please enter a number.\n";
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            continue;
        }

        if (choice == 5) {
            std::cout << "\nYou leave the store and head out onto the trail...\n";
            break;
        }

        std::string selectedItem = "";
        if (choice == 1) selectedItem = "Ammunition (box)";
        else if (choice == 2) selectedItem = "Clothing";
        else if (choice == 3) selectedItem = "Food (lbs)";
        else if (choice == 4) selectedItem = "Oxen";
        else {
            std::cout << "\n[!] Invalid choice. Please choose a number between 1 and 5.\n";
            continue;
        }

        int quantity = 0;
        std::cout << "How many " << selectedItem << " would you like to buy? ";

        if (!(std::cin >> quantity) || quantity <= 0) {
            std::cout << "\n[!] Please enter a valid positive quantity.\n";
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            continue;
        }

        // Pass 'wagon' into buyItem so purchases go directly into Inventory
        store.buyItem(selectedItem, quantity, wagon);
    }

    store.displaySummary(wagon);
    Journey trail(2000); // 2000 miles to Oregon
    EventManager events;

    std::cin.ignore(10000, '\n');
    std::cout << "\n=== THE JOURNEY BEGINS ===\n";
    while (!trail.isComplete()) {
        std::cout << "\n--- Day " << trail.getCurrentDay() << " ---\n";
        std::cout << "Miles Traveled: " << trail.getMilesTraveled() << " / 2000\n";

        //daily food consumption
        wagon.removeItem("Food (lbs)", 10);

        // Check if food dropped to 0 or below
        if (wagon.getCount("Food (lbs)") <= 0) {
            std::cout << "\n[!] You have run out of food! Your party starves on the trail. GAME OVER.\n";
            break;
        }
        // Calculate daily base speed based on Oxen count
        int oxenCount = wagon.getCount("Oxen");
        int baseSpeed = (oxenCount > 0) ? (10 + oxenCount * 5) : 5;

        bool frozeToDeath = false;
        // Trigger daily event
        int milesToday = events.triggerRandomEvent(wagon, baseSpeed, frozeToDeath);
        if (frozeToDeath) {
            std::cout << "\n[!] You had no clothing for the extreme cold and froze to death. GAME OVER.\n";
            break;
        }

        //second food check
        if (wagon.getCount("Food (lbs)") <= 0) {
            std::cout << "\n[!] You have run out of food! Your party starves on the trail. GAME OVER.\n";
            break;
        }

        // Advance 15 miles a day (can be based on Oxen count later)
        trail.advanceDay(milesToday);

        std::cout << "Press Enter to continue to the next day...";
        std::cin.get();
    }
    // display victory message for player.
    if (trail.isComplete()) {
        std::cout << "\nCongratulations! You made it to Oregon!\n";
    }
    return 0;
}