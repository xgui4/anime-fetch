#include "kernel_module.h"

KernelModule::KernelModule() : Module() {

}

KernelModule::~KernelModule() {
}

std::string KernelModule::display() const {
	return std::string();
}

std::string KernelModule::displayMinimal() const {
	return std::string();
}

std::string KernelModule::displayFeatures() const {
	return std::string();
}

std::string KernelModule::getKernelInfo() {
  return "Kernel : Unknown";
}