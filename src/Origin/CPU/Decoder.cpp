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
//Corrigir possivel falha caso não passe a quantidade necessaria
void Decoder::setOperands(DecoderInstruction& di, std::vector<Bayt>& values) {
	for (size_t i = 1; i < 3; i++) {
		di.operands.push_back(values.at(i));
	}
}

DecoderInstruction Decoder::decode(std::vector<Bayt> values) {
	if (values.size() == 0) {
		return DecoderInstruction();
	}

	DecoderInstruction result;

	//Pega o primeiro elemento
	Bayt opcode = values.at(0);
	Opcode opcodeType = static_cast<Opcode>(convertToDecimal(opcode));
	//Transforma em um valor para descobrir qual metodo
	switch (opcodeType) {
		case Opcode::ADD:
			result.opcode = Opcode::ADD;
			setOperands(result,values);
			return result;
		case Opcode::SUB:
			result.opcode = Opcode::SUB;
			setOperands(result, values);
			return result;
		case Opcode::DIV:
			result.opcode = Opcode::DIV;
			setOperands(result, values);
			return result;
		case Opcode::MUL:
			result.opcode = Opcode::MUL;
			setOperands(result, values);
			return result;
		default:
			return result;
	}


	return DecoderInstruction();
}