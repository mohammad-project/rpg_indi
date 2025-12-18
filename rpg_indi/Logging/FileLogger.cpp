// FileLogger.cpp
#define _CRT_SECURE_NO_WARNINGS

#include "FileLogger.h"
#include "LogUtility.h" // <-- Include the new utility header
#include <chrono>
#include <sstream>
#include <iomanip>

FileLogger::FileLogger(const std::string& filePath) {
    m_writer = std::make_unique<FileWriter>(filePath);
}

// NOTE: We REMOVED the old 'std::string FileLogger::LevelToString(LogLevel level) const'
// because it is now centralized in LogUtility.h

std::string FileLogger::FormatMessage(const std::string& message, LogLevel level) const {
    // Get current time... (time logic omitted for brevity)
    auto now = std::chrono::system_clock::to_time_t(std::chrono::system_clock::now());

    std::stringstream ss;
    ss << std::put_time(std::localtime(&now), "[%Y-%m-%d %H:%M:%S]");

    // Call the static utility function here:
    std::string levelString = LogUtility::LevelToString(level); // <-- CLEAN CALL

    // Final formatted string: [TIMESTAMP] [LEVEL] Message
    return ss.str() + " [" + levelString + "] " + message;
}

void FileLogger::Log(const std::string& message, LogLevel level) {
    std::string formatted = FormatMessage(message, level);
    m_writer->Write(formatted);
}