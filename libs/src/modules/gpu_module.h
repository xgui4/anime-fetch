#pragma once

#include "module.hpp"
#include <models/gpu.hpp>
#include <vector>

class GPUModule : public Module {
public:
	GPUModule();
	~GPUModule();

	std::string display() const override;
	std::string displayMinimal() const override;
	std::string displayFeatures() const override;

private:
	std::vector<GPU> _gpus;

	std::vector<GPU> getGPUInfo();
}; 