#pragma once
#include <Bayt.h>

class BaseRegister {
public:
	const Bayt& get() const;
	void set(const Bayt& newValue);

	BaseRegister();

protected:
	Bayt value{};
};