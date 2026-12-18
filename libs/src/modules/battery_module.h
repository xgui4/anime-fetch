#pragma once

#include "../models/battery.hpp"
#include "module.hpp"
#include <string>
#include <vector>

class BatteryModule : public Module {
public:
	BatteryModule();
	~BatteryModule();

	std::string display() const override;
	std::string displayMinimal() const override;
	std::string displayFeatures() const override;
	

private:

	#ifdef __linux
		// https://gist.github.com/tomtzook/d9ab3327fe5e78d24569cc1bba284b68
		const std::string POWER_SUPPLY_PATH = "/sys/class/power_supply/";
		const std::string CHARGE_NOW = "energy_now";
		const std::string CHARGE_FULL = "energy_full";
		const std::string CHARGE_STATUS = "status";
		const int CHARGE_STATUS_CHARGING = 0;	
		const int CHARGE_STATUS_DISCHARGING = 1;
		const int CHARGE_STATUS_FULL = 2;
		const std::string CHARGE_STATUS_CHARGING_STR = "Charging";	
		const std::string CHARGE_STATUS_DISCHARGING_STR = "Discharging";
		const std::string CHARGE_STATUS_FULL_STR = "Full";
		const int ERROR_FOLDER_NOT_FOUND = -1;
		const int ERROR_FILE_NOT_FOUND = -2;
		const int ERROR_REGEX_COMPILE = -3; 
		const int ERROR_REGEX_FIND = -4;
		const int ERROR_FILE_READING = -5; 
		const int ERROR_CHARGE_STATUS_UNKNOWN = -6; 
	#endif

	std::vector<Battery> _batteries;
	std::vector<Battery> getBatteryInfo();
};