//
// Created by reinholzj on 11/5/2026.
//

#ifndef STORE_INVENTORY_H
#define STORE_INVENTORY_H

#include <string>
#include <map>
#include "Inventory.h"


class StoreInventory {
    //private values
    double money;
    std::map<std::string, double> prices;
public:
    // Constructor
    StoreInventory(double startingMoney);

    // public member functions
    void displayStore() const;
    bool buyItem(const std::string& itemName, int quantity, Inventory& wagon);
    void displaySummary(const Inventory& wagon) const;
};

#endif // STORE_INVENTORY_H