#pragma once

#include <Instruction.h>
#include <ALU.h>
#include <Decoder.h>
#include <BaseRegister.h>
#include <FlagRegister.h>
#include <InstructionRegister.h>
#include <ProgramCounter.h>

class CU {
public:
	void execute(Instruction instruction);
private:
	Decoder decoder;
	ALU alu;

	BaseRegister r0;
	BaseRegister r1;

	FlagRegister FR;
	InstructionRegister IR;
	ProgramCounter PC;
};
