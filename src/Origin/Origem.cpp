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
	baytA.set(6, true);
	baytA.set(5, false);
	baytA.set(4, true);


	Bayt baytB;
	baytB.set(7, false);
	baytB.set(6, true);
	baytB.set(5, false);
	baytB.set(4, false);



	cout << convertBaytToBte(baytA);
	cout << convertBaytToBte(baytB);


	Bayt result = ALU::sub(baytA, baytB);

	cout << convertBaytToBte(result);
	


	return 0;
}