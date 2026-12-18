#include "kernel_info_module.h"


KernelInfoModule::KernelInfoModule() : Module() {

}

KernelInfoModule::~KernelInfoModule() {
}

std::string KernelInfoModule::display() const {
	return std::string();
}

std::string KernelInfoModule::displayWithArgs(std::vector<std::any>) const {
	return std::string();
}

std::string KernelInfoModule::displayMinimal() const {
	return std::string();
}

std::string KernelInfoModule::displayFeatures() const {
	return std::string();
}

std::string KernelInfoModule::getKernelInfo() {
  return "Kernel : Unknown";
}