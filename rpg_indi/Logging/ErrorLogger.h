// ErrorLogger.h
#pragma once
#include "FileLogger.h"

// ErrorLogger only logs ERROR and CRITICAL levels
class ErrorLogger : public FileLogger {
public:
    // Inherit the base class constructor
    using FileLogger::FileLogger;

    // Override the Log function to enforce the level check
    void Log(const std::string& message, LogLevel level) override {
        // Only log serious issues to the error file
        if (level == LogLevel::ERROR || level == LogLevel::CRITICAL) {
            FileLogger::Log(message, level);
        }
    }
};
