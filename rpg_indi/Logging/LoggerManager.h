// LoggerManager.h
#pragma once
#include "ILogger.h"
#include <vector>
#include <memory> 
#include <string>

class LoggerManager {
private:
    // A collection of all concrete loggers, accessed via the ILogger interface
    std::vector<std::shared_ptr<ILogger>> m_loggers;

    // The globally set minimum log level
    LogLevel m_minLevel;

    // Determines if a message's level meets or exceeds the minimum required level
    bool ShouldLog(LogLevel level) const {
        // Note: The LogLevel enum is designed so that ERROR > WARNING > INFO.
        return level >= m_minLevel;
    }
    LoggerManager(LogLevel minLevel = LogLevel::INFO)
        : m_minLevel(minLevel) {
    }

public:
    // Constructor: Default to INFO level
    static LoggerManager& Instance() {
        static LoggerManager instance;
        return instance;
    }

    // Professional practice: Use a smart pointer to register a logger
    void RegisterLogger(std::shared_ptr<ILogger> logger) {
        m_loggers.push_back(std::move(logger));
    }

    // Allows the application to change the log verbosity at runtime
    void SetMinLevel(LogLevel level) {
        m_minLevel = level;
    }
  
    // The single point of entry for all logging in the application
    void Log(const std::string& message, LogLevel level);

    // Prevent copy/assignment to ensure control over the single manager instance
    LoggerManager(const LoggerManager&) = delete;
    LoggerManager& operator=(const LoggerManager&) = delete;
};

