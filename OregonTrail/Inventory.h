//
// Created by reinholzj on 11/11/2026.
//

#ifndef OREGONTRAIL_INVENTORY_H
#define OREGONTRAIL_INVENTORY_H

#include <string>
#include <map>

class Inventory {
private:
    std::map<std::string, int> items;

public:
    // Add or remove items during the journey
    void addItem(const std::string& itemName, int quantity);
    bool removeItem(const std::string& itemName, int quantity);

    // Check quantity of a specific item
    int getCount(const std::string& itemName) const;

    // Display current inventory status on the trail
    void displayInventory() const;
};


#endif //OREGONTRAIL_INVENTORY_H
