#include "gpu_module.h"
#include <stdexcept>


GPUModule::GPUModule() {
}

GPUModule::~GPUModule() {
}

std::string GPUModule::display() const {
	return std::string();
}

std::string GPUModule::displayWithArgs(std::vector<std::any>) const {
	return std::string();
}

std::string GPUModule::displayMinimal() const {
	return std::string();
}

std::string GPUModule::displayFeatures() const {
	return std::string();
}

std::vector<GPUInfo> GPUModule::getGPUInfo() {
	throw std::runtime_error("Not Implemented Yet!");
}
