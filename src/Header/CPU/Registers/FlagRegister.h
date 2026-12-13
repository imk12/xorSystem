#pragma once
#include <Bayt.h>

enum Flag {
	CF = 7
};

class FlagRegister {
public:
	const Bayt& get() const;
	const Bte& get(Flag targetFlag) const;

	void set(Flag targetFlag,bool newState);

	FlagRegister();

private:
	Bayt flags;
};