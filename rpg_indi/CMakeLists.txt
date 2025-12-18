cmake_minimum_required(VERSION 3.10)
project(RpgIndi VERSION 1.0)

# C++17 ensures we have all the modern features we used
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Includes allow headers to find each other across folders
include_directories(
    .
    Core
    Entities
    Logging
    States
)

# Updated SOURCE_FILES with correct folder paths
set(SOURCE_FILES
    "rpg_indi.cpp"
    "Core/Game.cpp"
    "Core/GameUi.cpp"
    "Logging/LoggerManager.cpp"
    "Logging/FileLogger.cpp"
    "Logging/ConsoleLogger.cpp"
    "Logging/FileWriter.cpp"
    "Entities/BaseCharacter.cpp"
    "Entities/Fighter.cpp"
    "Entities/Wizard.cpp"
    "Entities/CharacterFactory.cpp"
    "States/MenuState.cpp"
    "States/SelectionState.cpp"
    "States/CombatState.cpp"
)

# The name of the final .exe file
add_executable(rpg_game ${SOURCE_FILES})