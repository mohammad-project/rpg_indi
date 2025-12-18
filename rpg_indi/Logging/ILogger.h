#pragma once
// ILogger.h
#pragma once
#include <string>
#include <stdexcept>

// Define Log Levels for context
enum class LogLevel {
    INFO,
    WARNING,
    ERROR,
    CRITICAL
};

class ILogger {
public:
    // Pure virtual function defining the logging method
    virtual void Log(const std::string& message, LogLevel level) = 0;

    // Virtual destructor is crucial for proper cleanup of derived classes
    virtual ~ILogger() = default;
};