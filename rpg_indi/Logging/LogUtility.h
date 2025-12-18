// LogUtility.h
#pragma once
#include <string>
#include "ILogger.h" // Needs LogLevel enum

class LogUtility {
public:
    // This function is static, meaning it doesn't operate on any specific instance of LogUtility.
    // It is thread-safe and stateless.
    static std::string LevelToString(LogLevel level) {
        switch (level) {
        case LogLevel::INFO: return "INFO";
        case LogLevel::WARNING: return "WARNING";
        case LogLevel::ERROR: return "ERROR";
        case LogLevel::CRITICAL: return "CRITICAL";
            // Important: Handle unknown/default case gracefully
        default: return "UNKNOWN";
        }
    }
};
