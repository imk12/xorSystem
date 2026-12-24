#pragma once
#include <Bayt.h>

enum Flag {
	//Flag
	CF = 7
};

class FlagRegister {
public:
	//Retorna as flags
	const Bayt& get() const;
	//Retorna uma cópia de uma flag especifica
	const Bte& get(Flag targetFlag) const;

	//Define um valor de uma flag
	void set(Flag targetFlag,bool newState);

	//Construtor
	FlagRegister();

private:
	//Flags disponiveis (8)
	Bayt flags;
};