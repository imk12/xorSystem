#pragma once
#include <vector>
#include <Bayt.h>

enum class Opcode {
	ADD = 1,
	SUB = 2,
	DIV = 3,
	MUL = 4,
	NULLO = 999
};

struct DecoderInstruction
{
	Opcode opcode = Opcode::NULLO;
};

class Decoder {
public:
	DecoderInstruction decode(Bayt opcode);
	
private:
	int convertToDecimal(Bayt a);
};