#pragma once

#include<Bayt.h>
#include <optional>

using namespace std;

struct Instruction
{
	const Bayt opcode;
	const optional<Bayt> operandOne;
	const optional<Bayt> operandTwo;

	Instruction(
		Bayt opcode,
		optional<Bayt> operandOne,
		optional<Bayt> operandTwo
	) : opcode(opcode),
		operandOne(operandOne),
		operandTwo(operandTwo)
	{}

};