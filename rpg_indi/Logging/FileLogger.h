// FileLogger.h
#pragma once
#include "ILogger.h"
#include "FileWriter.h"
#include <memory> // For smart pointers

class FileLogger : public ILogger {
protected:
    // Dependency Injection: Use a smart pointer to manage the writer object
    std::unique_ptr<FileWriter> m_writer;

    

    // Helper to format the log message professionally
    std::string FormatMessage(const std::string& message, LogLevel level) const;

public:
    // Constructor requires the log file path
    FileLogger(const std::string& filePath);

    // Implementation of the ILogger interface method
    void Log(const std::string& message, LogLevel level) override;

    // We don't need a custom destructor, default is fine
    ~FileLogger() override = default;
};

