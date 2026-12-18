#include "disk_module.h"
#include "models/disk.hpp"
#include <string>

#include <stdexcept>

DiskModule::DiskModule() : Module() {
	this->_disks = getDiskInfo(); 
}

DiskModule::~DiskModule() {

}

std::string DiskModule::display() const {
	std::string disk_string = "";
	for (Disk cpu : this->_disks) {
		disk_string += cpu.display() + "\n";
	}
	return disk_string;
}

std::string DiskModule::displayMinimal() const {
	std::string disk_string = ""; 
	for (Disk disk : this->_disks) {
		disk_string += disk.displayMinimal() + "\n"; 
	}
	return disk_string; 
}

std::string DiskModule::displayFeatures() const {
    throw std::runtime_error("Not Implemented Yet!");
}

// private
std::vector<Disk> DiskModule::getDiskInfo() {
    return std::vector<Disk>(); 
}

