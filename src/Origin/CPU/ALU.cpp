#include <ALU.h>
#include <Bte.h>
#include<iostream>

Bayt ALU::add(const Bayt& a, const Bayt& b) {
	Bayt result;
	bool carry = 0;

	if (a.get().size() != b.get().size()) {
		std::cout << "São de tamanhos diferentes";
		return result;
	}


	for (int i = (a.get().size() - 1);i >= 0;i--) {
		Bte bteA = a.get().at(i);
		Bte bteB = b.get().at(i);

		//Verifica se tem o mesmo valor
		if (bteA.get() == bteB.get()) {

			//Verifica se é true
			if (bteA.get()) {
				//Tem carry
				if (carry) {
					//Deixa como 1 e ativa o carry
					result.set(i, true);
				}
				carry = true;

				continue;
			}

			//É false
			//Tem carry
			if (carry) {
				//Deixa como 1 e desativa o carry
				result.set(i, true);
				carry = false;
			}
			continue;
		}

		//Diferentes

		if (carry) {
			result.set(i, false);
			carry = false;
			continue;
		}

		result.set(i, true);
	}

	return result;
}

Bayt ALU::sub(const Bayt& a, const Bayt& b) {

	bool borrow = false;
	Bayt result;

	if (a.get().size() != b.get().size()) {
		std::cout << "São de tamanhos diferentes";
		return result;
	}

	//eu pego da esquerda?

	for (int i = (a.get().size() - 1); i >= 0; i--) {
		Bte bteA = a.get().at(i);
		Bte bteB = b.get().at(i);

		if (bteA.get() == bteB.get()) {
			if (bteA.get()) {

				if (borrow) {
					result.set(i, true);
					continue;
				}

				result.set(i, false);
			}

			if (borrow) {
				result.set(i, true);
				continue;
			}

			result.set(i, false);
			continue;
		}

		// 1-0
		if (bteA.get() && !(bteB.get())) {
			if (borrow) {
				result.set(i, false);
				borrow = false;
				continue;
			}
			result.set(i, true);
			continue;
		}
		//0-1
		if (!bteA.get() && bteB.get()) {
			if (borrow) {
				result.set(i, false);
				continue;
			}

			result.set(i, true);
			borrow = true;
			continue;
		}

	}

	return result;
}