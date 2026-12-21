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
#include <Decoder.h>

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

	Bayt a;
	a.set(5, true);

	Bayt o1;
	o1.set(6, true);

	Bayt o2;
	o2.set(6, true);

	Decoder decoder;

	std::vector<Bayt> values{
		a,
		o1,
		o2
	};

	decoder.decode(values);

	return 0;
};