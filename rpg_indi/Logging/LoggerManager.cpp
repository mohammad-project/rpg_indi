// LoggerManager.cpp
#include "LoggerManager.h"
#include <iostream>

void LoggerManager::Log(const std::string& message, LogLevel level) {
    // 1. Log Filtering Check
    if (!ShouldLog(level)) {
        return;
    }

    // 2. Log Dispatch: If the level is high enough, send the message to ALL registered loggers
    for (const auto& logger : m_loggers) {
        // Calls the correct virtual Log method (FileLogger::Log, ConsoleLogger::Log, etc.)
        logger->Log(message, level);
    }
}