#pragma once
#include <string>

class Module {
public:
	virtual ~Module() = default;

	virtual std::string display() const = 0;
	virtual std::string displayMinimal() const = 0;
	virtual std::string displayFeatures() const = 0;
protected:
	Module() = default;
};