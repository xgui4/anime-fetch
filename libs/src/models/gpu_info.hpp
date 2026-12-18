#pragma once

#include <string>

const double BYTES_PER_GIBIBYTE = 1024 * 1024 * 1024;

struct GPUInfo {
    std::string vendorName; 
    std::string modelName; 
    double memoryInBytes = -1;  
    int frequencyMHz = -1; 
    int gpuCores = -1;
    std::string driverVersion = ""; 
    std::string id = ""; 
    std::string vendorID = ""; 
    std::string device_id = "";  

    std::string display() const {
        return "GPU : " +
        vendorName + " " +
        modelName + 
        "( " + std::to_string(static_cast<double>((memoryInBytes) / BYTES_PER_GIBIBYTE)) + " GB " + " ) " +
        "drivers : " + driverVersion; 
    } 

    std::string displayMinimal() const {
        return "GPU : " +
        vendorName + " " +
        modelName; 
    } 
}; 