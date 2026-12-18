#pragma once

#include "../models/kernel.hpp"
#include "module.hpp"

class KernelModule : public Module {
public:
	KernelModule();
	~KernelModule();

	std::string display() const override;
	std::string displayMinimal() const override;
	std::string displayFeatures() const override;

private:
	Kernel kernel;
	std::string getKernelInfo();
}; 