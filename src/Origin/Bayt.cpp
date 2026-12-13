#include <Bte.h>
#include <Bayt.h>
#include <array>
#include <iostream>
#include <vector>

using std::vector;
using baytS = vector<Bte>;

const baytS& Bayt::get() const {
	return bayt;
}

const Bte& Bayt::getBte(const unsigned int index) const {
	if (index > bayt.size() - 1) {
		std::cout << "Index maior que tamanho";
		return Bte();
	}

	return bayt.at(index);
}

size_t Bayt::size() const {
	return bayt.size();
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
	if (offset > bayt.size() - 1) {
		std::cout << "Offset maior que tamanho esperado";
		return;
	}

	Bte& bte = bayt.at(offset);

	bte.set(state);
}


void Bayt::shiftLeft(const short offset) {
	short currentOffset = offset;
	short startPoint = (bayt.size() - 1) - offset;

	baytS copy = bayt;

	//Percorre de trás para frente aplicando offset
	for (short i = bayt.size() - 1;i >= 0; i--) {
		if (currentOffset) {
			set(i, false);
			currentOffset--;
		}
		else {
			break;
		}
	}

	//Itera da direita para esquerda copiando os numeros no bayt verdadeiro começando do index 0 da cópia
	short currentIndex = bayt.size() - 1;
	for (short i = startPoint;i>= 0;i--) {
		set(i, copy.at(currentIndex).get());
		currentIndex--;
	}
}

void Bayt::shiftRight(const short offset) {
	short currentOffset = offset;
	short startPoint = offset;

	baytS copy = bayt;

	//Percorre de trás para frente aplicando offset
	for (short i = 0; i < bayt.size(); i++) {
		if (currentOffset) {
			set(i, false);
			currentOffset--;
		}
		else {
			break;
		}
	}

	//Itera da direita para esquerda copiando os numeros no bayt verdadeiro começando do index 0 da cópia
	short currentIndex{};
	for (short i = startPoint;i < bayt.size();i++) {
		set(i, copy.at(currentIndex).get());
		currentIndex++;
	}
}

Bayt::Bayt() : bayt(defaultSize) {}
Bayt::Bayt(int extra) : bayt(defaultSize + extra) {}