#include <iostream>
#include <memory>
#include <stdexcept>

// Logging System
#include "LoggerManager.h"
#include "FileLogger.h"
#include "ConsoleLogger.h"

// Core Game
#include "Game.h"


void SetupLogging(LoggerManager& manager) {
    try {
       
        
        auto fileLog = std::make_shared<FileLogger>("game_log.txt");
       
   
        auto consoleLog = std::make_shared<ConsoleLogger>();
        manager.RegisterLogger(fileLog);
        manager.RegisterLogger(consoleLog);
        

        // Set default verbosity: We want to see INFO and above
        manager.SetMinLevel(LogLevel::INFO);
        
        manager.Log("Logging system initialized successfully.", LogLevel::INFO);
    }
    catch (const std::exception& e) {
        // If logging fails to initialize (e.g., file permissions), 
        // we print to standard error and continue or exit.
        std::cerr << "CRITICAL: Failed to initialize logging: " << e.what() << std::endl;
    }
}

int main() {
    // 1. Initialize the Logger Manager
    auto& logger = LoggerManager::Instance();
    SetupLogging(logger);

    try {
        // 2. Instantiate the Game Context
        // Passing the logger by reference (Dependency Injection)
        logger.Log("Initializing Game Engine...", LogLevel::INFO);
        Game rpgGame(logger);

        // 3. Start the Game Loop
        rpgGame.Run();

    }
    catch (const std::exception& e) {
        // 4. Global Exception Handler
        // This is the last line of defense. If something goes wrong deep in the code,
        // we log it as a critical error before the program crashes.
        logger.Log("FATAL ERROR: " + std::string(e.what()), LogLevel::CRITICAL);
        std::cerr << "The game has encountered a fatal error and must close. See game_log.txt for details." << std::endl;
        return EXIT_FAILURE;
    }

    logger.Log("Game closed gracefully.", LogLevel::INFO);
    return EXIT_SUCCESS;
}
