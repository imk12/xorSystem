#include <Bte.h>
#include <Bayt.h>
#include <iostream>
#include<string>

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

	Bayt bayt;


	bayt.add();
	cout << convertBaytToBte(bayt);

	bayt.add();
	cout << convertBaytToBte(bayt);
	bayt.add();
	cout << convertBaytToBte(bayt);
	bayt.add();
	cout << convertBaytToBte(bayt);


	return 0;
}