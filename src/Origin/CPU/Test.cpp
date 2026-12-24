#include <CU.h>
#include <Bayt.h>
#include <Instruction.h>
#include <SizeMismatch.h>
#include <iostream>
#include <ALU.h>

int main() {

	CU cUnit;
	ALU alu;

	Bayt opcode;
	opcode.set(7, true);

	Instruction instruction(opcode);


	return 0;
}