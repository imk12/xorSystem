#include <ALU.h>
#include <Bte.h>
#include<iostream>
#include <utility>
#include <array>
#include <FlagRegister.h>
#include <SizeMismatch.h>

//Soma Bayt
//Retorna o resultado da soma
Bayt ALU::add(const Bayt& a, const Bayt& b) {
	//Se os tamanhos forem diferentes
	if (a.size() != b.size()) {
		throw SizeMismatch(a.size(), b.size());
	}

	//Resultado da soma
	Bayt result(a.size() - 8);
	//Carry
	bool carry = 0;


	//Itera por bte dos dois bayt somando
	for (int i = (a.size() - 1);i >= 0;i--) {
		Bte bteA = a.getBte(i);
		Bte bteB = b.getBte(i);

		if (bteA.get() == bteB.get()) {

			if (bteA.get()) {
				if (carry) {
					result.set(i, true);
				}
				carry = true;

				continue;
			}

			if (carry) {
				result.set(i, true);
				carry = false;
			}
			continue;
		}

		//Diferentes

		if (carry) {
			result.set(i, false);
			continue;
		}

		result.set(i, true);
	}

	return result;
}

std::pair<Bayt,bool> ALU::sub(const Bayt& a, const Bayt& b) {

	bool borrow = false;


	if (a.size() != b.size()) {
		throw SizeMismatch(a.size(), b.size());
	}

	
	Bayt result(a.size() - 8);

	//Ietra sobre cada bte e subtrai
	for (int i = (a.size() - 1); i >= 0; i--) {
		Bte bteA = a.getBte(i);
		Bte bteB = b.getBte(i);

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

	return {result, borrow};
}


Bayt ALU::mul(const Bayt& a, const Bayt& b) {
	short shift{};
	Bayt result;

	//Faz multiplicação
	for (short i = b.size() - 1;i >= 0;i--) {
		bool isActive = b.getBte(i).get();
		if (!isActive) {
			shift++;
			continue;
		}

		Bayt copy = a;
		copy.shiftLeft(shift);

		result = add(copy, result);
		shift++;
	}

	return result;
}

//a = dividendo
//b = divisor
Bayt ALU::div(const Bayt& a, const Bayt& b) {

	//A: Parcial
	Bayt partial(1);

	//B Dividendo/Quosciente
	Bayt dividend = a;

	Bayt newD(1);

	for (int i = 0; i < b.size(); i++) {
		newD.set(i + 1, b.getBte(i).get());
	}


	for (int i{}; i < dividend.size(); i++) {
		bool value = dividend.getBte(0).get();
		dividend.shiftLeft(1);
		partial.shiftLeft(1);
		partial.set(partial.size() - 1,value);

		//Faz a subtração
		//Caso borrow
		auto [result, borrow] = sub(partial, newD);

		if (!borrow) {
			partial = result;
			dividend.set(dividend.size() - 1, true);
		}
	}

	return dividend;
}
