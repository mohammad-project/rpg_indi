// ConsoleLogger.cpp
#include "ConsoleLogger.h"
#include "LogUtility.h" // <-- Include the new utility header

// NOTE: We REMOVED the old 'std::string ConsoleLogger::LevelToString(LogLevel level) const'

void ConsoleLogger::Log(const std::string& message, LogLevel level) {
    // Call the static utility function here:
    std::string levelString = LogUtility::LevelToString(level); // <-- CLEAN CALL

    // Print the level and the message to the console
    std::cout << "[CONSOLE: " << levelString << "] " << message << std::endl;
}
