#pragma once
#include <vector>
#include <Bayt.h>

enum class Opcode {
	ADD = 1,
	SUB = 2,
	DIV = 3,
	MUL = 4
};

struct DecoderInstruction
{
	Opcode opcode;
	std::vector<Bayt> operands;
};

class Decoder {
public:
	DecoderInstruction decode(std::vector<Bayt> values);
	
private:
	int convertToDecimal(Bayt a);
	void setOperands(DecoderInstruction& di, std::vector<Bayt>& values);
};