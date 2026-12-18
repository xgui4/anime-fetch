#include "gpu_module.h"
#include <stdexcept>
#include <vector>


GPUModule::GPUModule() {
}

GPUModule::~GPUModule() {
}

std::string GPUModule::display() const {
	return std::string();
}

std::string GPUModule::displayMinimal() const {
	return std::string();
}

std::string GPUModule::displayFeatures() const {
	return std::string();
}

std::vector<GPU> GPUModule::getGPUInfo() {
	throw std::runtime_error("Not Implemented Yet!");
}
