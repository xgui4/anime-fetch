#pragma once

#include "../models/cpu.hpp" 
#include "module.hpp"
#include <string>
#include <vector>

class CPUModule : public Module {
public:
  CPUModule();
  ~CPUModule(); 

  std::string display() const override; 
  std::string displayMinimal() const override; 
  std::string displayFeatures() const override; 

private:
  std::vector<CPU> _cpus; 

  std::vector<CPU> getCPUInfo(); 
};