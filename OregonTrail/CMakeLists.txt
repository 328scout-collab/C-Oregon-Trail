cmake_minimum_required(VERSION 4.3)
project(OregonTrail)

set(CMAKE_CXX_STANDARD 20)

add_executable(OregonTrail
        StoreInventory.cpp
        StoreInventory.h
        main.cpp
        Inventory.cpp
        Inventory.h
        Journey.cpp
        Journey.h
        EventManager.cpp
        EventManager.h)
