#pragma once

#include <string>

struct Kernel{
    std::string name; 

    std::string display() const {
        return "Kernel : " + 
        name; 
    }
};