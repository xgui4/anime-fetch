#include "cpu_module.h"

#include <stdexcept>

CPUModule::CPUModule() : Module() {
	this->_cpus = getCPUInfo(); 
}

CPUModule::~CPUModule() {

}

std::string CPUModule::display() const {
	std::string cpu_info_string = "";
	for (CPUInfo cpu : this->_cpus) {
		cpu_info_string += cpu.display() + "\n";
	}
	return cpu_info_string;
}

std::string CPUModule::displayWithArgs(std::vector<std::any>) const {
	throw std::runtime_error("Not Implemented Yet!");
}

std::string CPUModule::displayMinimal() const {
	std::string cpu_info_string = ""; 
	for (CPUInfo cpu : this->_cpus) {
		cpu_info_string += cpu.displayMinimal() + "\n"; 
	}
	return cpu_info_string; 
}

std::string CPUModule::displayFeatures() const {
    throw std::runtime_error("Not Implemented Yet!");
}

// private
std::vector<CPUInfo> CPUModule::getCPUInfo() {
#ifdef WIN32
	throw std::runtime_error("Not Implemented Yet!");
#elif __linux__
	throw std::runtime_error("Not Implemented Yet!");
#elif __FreeBSD__
	std::vector<CPUInfo> cpu {
		CPUInfo {
			"",
			exec("sysctl -n hw.model"),
			-1, 
			std::stoi(exec("sysctl -n hw.ncpu")),
			-1,
			-1,
			-1,
			-1,
			-1
		}
	};
	return cpu;
#endif
	throw std::runtime_error("Platform not supprted yet");
}

