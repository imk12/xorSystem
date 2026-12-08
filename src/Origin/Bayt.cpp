#include <Bte.h>
#include <Bayt.h>
#include <array>
#include <iostream>

using std::array;
using baytS = array<Bte, 8>;

Bayt::Bayt() {}

const baytS& Bayt::get() const {
	return bayt;
}

void Bayt::add() {
	for (auto i = bayt.rbegin(); i != bayt.rend(); i++) {
		Bte& bte = *i;
		bte.add();

		//Verifica se o valor resetou
		//Só há como ser 0 caso fosse 1 e virasse 0 ou seja, add um ao proximo
		if (!bte.get()) {
			continue;
		}

		return;
	}
}

void Bayt::set(unsigned short offset, bool state) {
	if (offset > 7) {
		std::cout << "Offset maior que tamanho esperado";
		return;
	}

	Bte& bte = bayt.at(offset);

	bte.set(state);
}

