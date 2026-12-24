#pragma once

#include <Instruction.h>
#include <ALU.h>
#include <Decoder.h>

class CU {
public:
	void execute(Instruction instruction);
private:
	Decoder decoder;
	ALU alu;
};
