#pragma once

#include "../os_type.hpp"
#include <string>

class SystemInfoService {

public:
  SystemInfoService();
  ~SystemInfoService();

  std::string getSystemInfo() const;
  std::string getOSTan() const; 
  std::string getOperatingSystemInfo() const;
  std::string getKernelName() const;

  std::string getCpuInfo() const;
  std::string getGpuInfo() const;

  std::string getMemoryInfo() const;
  std::string getSwapMemoryInfo() const;
  std::string getStorageInfo() const;
  std::string getPackagesInfo() const;
  std::string getBatteryInfo() const;
  std::string getThemes() const;
  std::string getWindowManager() const;
  std::string getDesktopEnvironnement() const;
  std::string getInitSystem() const;
  std::string getProcessesCountRunning() const;

  OS_TYPE getOsType() const;
private:
  OS_TYPE _os_type;
};
