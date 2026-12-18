#include "battery_module.h"
#include "models/battery.hpp"
#include <stdexcept>
#include <vector>

BatteryModule::BatteryModule() : Module() {
	this->_batteries = getBatteryInfo(); 
}

BatteryModule::~BatteryModule() {
}

std::string BatteryModule::display() const {
	std::string batteries_string = "";

	int index = 0; 
	
	for (Battery bat : this->_batteries)
	{
		batteries_string += bat.display();
	}
	return batteries_string; 	
}

std::string BatteryModule::displayMinimal() const {
	std::string batteries_info_string = "";

	int index = 0; 
	for (Battery bat : this->_batteries)
	{
		batteries_info_string += bat.displayMinimal();
	}
	return batteries_info_string; 	
}

/**
	#TODO : To be implemented
 */
std::string BatteryModule::displayFeatures() const {
	throw std::runtime_error("Not Implemented Yet!");
}

std::vector<Battery> BatteryModule::getBatteryInfo() {
	throw std::runtime_error("Not Implemented Yet!");
}
