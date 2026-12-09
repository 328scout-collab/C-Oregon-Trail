### C-Oregon-Trail

# Purpose
This program is a C++ text-based game playedinside the console. The game is played by the user by typing into the console. This is a C++ recreation/remake of the classic game Oregon Trail.

# Supported Operating Systems
Primary / Tested: Windows 10 / Windows 11 (x64)

# Dependencies & Installation Steps
   This project only uses the standard C++20 Library. No external libraries are required for this project
      <iostream>

      <iomanip>

      <map>

      <string>

      <random>

      <chrono>

      <cassert>

   Clion IDE
      Install JetBrains Clion (includes bundled CMake, Ninja, and MinGW-w64 GCC) https://www.jetbrains.com/clion/
# Build Tools Required
- Git

- CMake

- MinGW-w64 GCC (compiler)

# Build and Rum Commands

   1. Clone Respository
      
        git clone https://github.com/328scout-collab/C-Oregon-Trail
      
        cd OregonTrail

   2. Build
      
        cmake -B build

        cmake --build build

         If a CMake version error is encountered than a newer CMake version can be installed. To avoid new installations change cmake_minimum_required(VERSION 4.3) in CMakeLists.txt to cmake_minimum_required(VERSION 3.20). This still functions identically

   3. Run Program

         For Windows/Command Prompt: .\build\OregonTrail.exe

   4. Run Tests
     
         For Windows/Command Prompt: .\build\OregonTrailTests.exe

# How to Use the Program
1. General Store Phase:
   You start with $300.00. Enter a menu number (1–4) to select an item:
   
    1 – Ammunition (box) ($2.00 each)
   
    2 – Clothing ($10.00 each)
   
    3 – Food (lbs) ($0.20 each)
   
    4 – Oxen ($40.00 each)

   After selection, enter a positive whole number for the quantity you want to buy. Once purchases are complete enter 5 to     complete shopping. When complete your total wagon inventory will appear.

2. Journey Phase:

   Each day displays your current day number and distance traveled (X / 2000 miles).

   Your party automatically consumes 10 lbs of food, rolls a random daily trail event, and advances miles based on your        oxen count and event modifiers.

   Press Enter when prompted to advance to the next day.

3. Win/Loss Conditions
   
   Victory: Reach 2,000 miles traveled.

   Game Over: Food drops to 0 lbs or below at any point on the trail.

# Limitations
Simplified game mechanics. Such as no hunting or party management in the game.
