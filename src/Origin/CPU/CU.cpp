#include <CU.h>
#include <Decoder.h>
#include <Instruction.h>
#include <ALU.h>
#include <MissingParam.h>
#include <IndexOutRange.h>
#include <SizeMismatch.h>
#include <iostream>
#include <utility>

//Atualmente não tem fetch ou nada do tipo, ele só faz calculos
void CU::execute(Instruction instruction) {
	Opcode oc = decoder.decode(instruction.opcode).opcode;
	switch (oc) {
	case Opcode::ADD:
		try {
			if (!instruction.operandOne.has_value() || !instruction.operandTwo.has_value()) {
				int missing = 0;
				if (!instruction.operandOne.has_value()) {
					missing++;
				}

				if (!instruction.operandTwo.has_value()) {
					missing++;
				}

				throw MissingParam(2, missing);
			}
		}
		//Captura o erro e pula a instrução
		catch (const MissingParam& e) {
			std::cout << e.what() << std::endl;
			return;
		}

		//Tenta fazer o calculo

		try {
			alu.add(instruction.operandOne.value(), instruction.operandTwo.value());
		}
		catch (const IndexOutRange& e) {
			std::cout << e.what() << std::endl;
		}
		catch (const SizeMismatch& e) {
			std::cout << e.what() << std::endl;
		}


		return;
	case Opcode::SUB:
		try {
			if (!instruction.operandOne.has_value() || !instruction.operandTwo.has_value()) {
				int missing = 0;
				if (!instruction.operandOne.has_value()) {
					missing++;
				}

				if (!instruction.operandTwo.has_value()) {
					missing++;
				}

				throw MissingParam(2, missing);
			}
		}
		//Captura o erro e pula a instrução
		catch (const MissingParam& e) {
			std::cout << e.what() << std::endl;
			return;
		}

		//Tenta fazer o calculo

		try {
			std::pair<Bayt,bool> result = alu.sub(instruction.operandOne.value(), instruction.operandTwo.value());
			FR.set(Flag::CF, result.second);
		}
		catch (const IndexOutRange& e) {
			std::cout << e.what() << std::endl;
		}
		catch (const SizeMismatch& e) {
			std::cout << e.what() << std::endl;
		}


		return;

	case Opcode::DIV:
		try {
			if (!instruction.operandOne.has_value() || !instruction.operandTwo.has_value()) {
				int missing = 0;
				if (!instruction.operandOne.has_value()) {
					missing++;
				}

				if (!instruction.operandTwo.has_value()) {
					missing++;
				}

				throw MissingParam(2, missing);
			}
		}
		//Captura o erro e pula a instrução
		catch (const MissingParam& e) {
			std::cout << e.what() << std::endl;
			return;
		}

		//Tenta fazer o calculo

		try {
			alu.div(instruction.operandOne.value(), instruction.operandTwo.value());
		}
		catch (const IndexOutRange& e) {
			std::cout << e.what() << std::endl;
		}
		catch (const SizeMismatch& e) {
			std::cout << e.what() << std::endl;
		}


		return;
	case Opcode::MUL:
		try {
			if (!instruction.operandOne.has_value() || !instruction.operandTwo.has_value()) {
				int missing = 0;
				if (!instruction.operandOne.has_value()) {
					missing++;
				}

				if (!instruction.operandTwo.has_value()) {
					missing++;
				}

				throw MissingParam(2, missing);
			}
		}
		//Captura o erro e pula a instrução
		catch (const MissingParam& e) {
			std::cout << e.what() << std::endl;
			return;
		}

		//Tenta fazer o calculo

		try {
			alu.mul(instruction.operandOne.value(), instruction.operandTwo.value());
		}
		catch (const IndexOutRange& e) {
			std::cout << e.what() << std::endl;
		}
		catch (const SizeMismatch& e) {
			std::cout << e.what() << std::endl;
		}


		return;
	}
}
