#include <Bte.h>
#include <Bayt.h>
#include <iostream>
#include<string>
#include <ALU.h>
#include <BaseRegister.h>
#include <InstructionRegister.h>
#include <FlagRegister.h>
#include <array>
#include <ProgramCounter.h>

using std::cout;
using std::string;

string convertBaytToBte(const Bayt& base) {
	string converted = "\n";

	for (size_t i{}; i < base.get().size(); i++) {
		const Bte& bte = base.get().at(i);

		if (bte.get() == true) {
			converted += '1';
			continue;
		}

		converted += '0';
	}

	return converted;
}

int main() {
	//Simula uma memoria ram em pequena escala

	std::array<Bayt,256> ram;

	ProgramCounter PC;

	PC.set(0);

	cout << convertBaytToBte(PC.get());

	return 0;
}