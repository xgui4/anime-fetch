#include "battery_module.h"
#include "models/battery_info.hpp"
#include <stdexcept>

BatteryModule::BatteryModule() : Module() {

}

BatteryModule::~BatteryModule() {
}

std::string BatteryModule::display() const {
	std::string batteries_info_string = "";

	int index = 0; 
	
	for (BatteryInfo bat : this->batterties)
	{
		batteries_info_string += bat.display();
	}
	return batteries_info_string; 	
}

std::string BatteryModule::displayWithArgs(std::vector<std::any>) const {
	return std::string();
}

std::string BatteryModule::displayMinimal() const {
	std::string batteries_info_string = "";

	int index = 0; 
	for (BatteryInfo bat : this->batterties)
	{
		batteries_info_string += bat.displayMinimal();
	}
	return batteries_info_string; 	
}

std::string BatteryModule::displayFeatures() const {
	return std::string();
}

std::vector<BatteryInfo> BatteryModule::getBatteryInfo() {
	throw std::runtime_error("Not Implemented Yet!");
}
