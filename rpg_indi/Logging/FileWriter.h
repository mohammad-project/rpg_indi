
// FileWriter.h
#pragma once
#include <string>
#include <fstream>

class FileWriter {
private:
    std::string m_filePath;
    std::ofstream m_fileStream; // The actual stream object

public:
    // Constructor opens the file (using RAII)
    explicit FileWriter(const std::string& filePath);

    // No copying allowed (Single Responsibility/Resource Management)
    FileWriter(const FileWriter&) = delete;
    FileWriter& operator=(const FileWriter&) = delete;

    // Writes the provided data to the file
    void Write(const std::string& data);

    // Destructor closes the file (Resource Acquisition Is Initialization - RAII)
    ~FileWriter();
};
