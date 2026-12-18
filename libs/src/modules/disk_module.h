#pragma once

#include "../models/disk.hpp" 
#include "module.hpp"
#include <string>
#include <vector>

class DiskModule : public Module {
public:
    DiskModule();
    ~DiskModule();
    std::string display() const override; 
    std::string displayMinimal() const override; 
    std::string displayFeatures() const override; 
private:
    std::vector<Disk> _disks; 

    std::vector<Disk> getDiskInfo(); 
}; 