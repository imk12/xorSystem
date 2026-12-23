#include <Decoder.h>
#include <vector>
#include <Bayt.h>

int Decoder::convertToDecimal(Bayt a) {

	int decimal{};

	for (int i = a.size() - 1; i >= 0; i--) {
		if (a.getBte(i).get()) {
			decimal += (1 << (a.size() - 1 - i));
		}
	}

	return decimal;
}

DecoderInstruction Decoder::decode(Bayt opcode) {
	DecoderInstruction result;

	//Pega o primeiro elemento
	Opcode opcodeType = static_cast<Opcode>(convertToDecimal(opcode));
	//Transforma em um valor para descobrir qual metodo
	switch (opcodeType) {
		case Opcode::ADD:
			result.opcode = Opcode::ADD;
			return result;
		case Opcode::SUB:
			result.opcode = Opcode::SUB;
			return result;
		case Opcode::DIV:
			result.opcode = Opcode::DIV;
			return result;
		case Opcode::MUL:
			result.opcode = Opcode::MUL;
			return result;
		default:
			return result;
	}


	return DecoderInstruction();
}