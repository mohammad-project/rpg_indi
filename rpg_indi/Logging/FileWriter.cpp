// FileWriter.cpp
#include "FileWriter.h"
#include <iostream>
#include <stdexcept>

FileWriter::FileWriter(const std::string& filePath)
    : m_filePath(filePath), m_fileStream(filePath, std::ios::app) {
    if (!m_fileStream.is_open()) {
        // Professional Error Handling: throw an exception if the file cannot be opened
        throw std::runtime_error("FileWriter: Could not open log file: " + m_filePath);
    }
}

void FileWriter::Write(const std::string& data) {
    if (m_fileStream.is_open()) {
        m_fileStream << data << std::endl;
        m_fileStream.flush(); // Ensure data is written immediately
    }
    else {
        // Fallback for writing errors
        std::cerr << "FileWriter Error: Stream is not open for writing." << std::endl;
    }
}

FileWriter::~FileWriter() {
    if (m_fileStream.is_open()) {
        m_fileStream.close();
    }
}
