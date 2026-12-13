#include <Bte.h>
#include <Bayt.h>
#include <iostream>
#include<string>
#include <ALU.h>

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

	Bayt baytA;
	baytA.set(7, true);
	baytA.shiftLeft(2);


	Bayt baytB;
	baytB.set(7, true);
	baytB.shiftLeft(1);

	cout << convertBaytToBte(ALU::add(baytA, baytB));


	return 0;
}