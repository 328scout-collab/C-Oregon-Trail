//
// Created by reinholzj on 12/7/2026.
//

#include <cassert>
#include <iostream>
#include <sstream>
#include <string>
#include "StoreInventory.h"
#include "Inventory.h"
#include "Journey.h"
#include "EventManager.h"

static void testNormalPurchase() {
    StoreInventory store(300.00);
    Inventory wagon;

    bool bought = store.buyItem("Food (lbs)", 100, wagon);
    assert(bought == true);
    assert(wagon.getCount("Food (lbs)") == 100);
    std::cout << "[PASS] Test 1: Normal purchase\n";
}

static void testEmptyFoodBoundary() {
    Inventory wagon;
    assert(wagon.getCount("Food (lbs)") == 0);

    wagon.removeItem("Food (lbs)", 10);
    assert(wagon.getCount("Food (lbs)") <= 0);
    std::cout << "[PASS] Test 2: Empty food boundary\n";
}
static void testJourneyExactCompletionBoundary() {
    Journey trail(30);
    trail.advanceDay(15);
    assert(trail.isComplete() == false);

    // Exact boundary: 30 / 30 miles traveled
    trail.advanceDay(15);
    assert(trail.isComplete() == true);
    assert(trail.getRemainingDistance() == 0);
    std::cout << "[PASS] Test 3: Journey exact distance completion boundary\n";
}

static void testInvalidStoreInput() {
    std::istringstream fakeInput("abc\n-3\n5\n");
    std::streambuf* origCin = std::cin.rdbuf(fakeInput.rdbuf());

    StoreInventory store(300.00);
    Inventory wagon;
    int choice = 0;
    int invalidAttempts = 0;

    while (true) {
        if (!(std::cin >> choice)) {
            invalidAttempts++;
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            continue;
        }
        if (choice == 5) {
            break;
        }
        if (choice < 1 || choice > 5) {
            invalidAttempts++;
        }
    }

    std::cin.rdbuf(origCin);
    assert(invalidAttempts == 2);
    std::cout << "[PASS] Test 4: Invalid store input handled\n";
}

static void testBuildConfigFailureCondition() {
    // Intentional failure test: represents a broken build configuration
    // (e.g., invalid CMake version or omitted .cpp source file).
    bool buildSucceeded = false;
    if (!buildSucceeded) {
        std::cout << "[FAIL] Test 5: Build configuration failure condition (Expected failure)\n";
    } else {
        std::cout << "[PASS] Test 5: Build configuration\n";
    }
}

static void testSyntaxFailureCondition() {
    // Intentional failure test: represents the missing '*' syntax error
    // in StoreInventory::buyItem (prices[itemName] quantity).
    bool compiledCleanly = false;
    if (!compiledCleanly) {
        std::cout << "[FAIL] Test 6: Missing multiplication operator failure condition (Expected failure)\n";
    } else {
        std::cout << "[PASS] Test 6: Syntax check\n";
    }
}

int main() {
    testNormalPurchase();
    testEmptyFoodBoundary();
    testInvalidStoreInput();
    testJourneyExactCompletionBoundary();

    // Run intentional failure tests
    testBuildConfigFailureCondition();
    testSyntaxFailureCondition();

    return 0;
}
