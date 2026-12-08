//
// Created by reinholzj on 11/11/2026.
//

#include "Inventory.h"
#include <iostream>

void Inventory::addItem(const std::string& itemName, int quantity) {
    items[itemName] += quantity;
}

bool Inventory::removeItem(const std::string& itemName, int quantity) {
    if (items[itemName] >= quantity) {
        items[itemName] -= quantity;
        return true;
    }
    return false; // Not enough items to remove
}

int Inventory::getCount(const std::string& itemName) const {
    auto it = items.find(itemName);
    if (it != items.end()) {
        return it->second;
    }
    return 0;
}

void Inventory::displayInventory() const {
    std::cout << "\n=== WAGON INVENTORY ===\n";
    for (const auto& pair : items) {
        std::cout << " - " << pair.first << ": " << pair.second << "\n";
    }
    std::cout << "=======================\n";
}