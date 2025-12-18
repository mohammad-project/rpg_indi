// ConsoleLogger.h
#pragma once
#include "ILogger.h"
#include <iostream>

class ConsoleLogger : public ILogger {
public:
    // Implementation of the ILogger interface
    void Log(const std::string& message, LogLevel level) override;

    ~ConsoleLogger() override = default;
};
