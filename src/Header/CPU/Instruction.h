#pragma once

#include<Bayt.h>
#include <optional>

using namespace std;

//Reprensenta a Instruction que um ram deve seguir e o que usar ele.
struct Instruction
{
	//Operação
	const Bayt opcode;
	//Value 1
	const optional<Bayt> operandOne;
	//Value 2
	const optional<Bayt> operandTwo;

	//Construtor
	Instruction(
		Bayt opcode,
		//Inicializa os dois como null para previnir má inicialização
		optional<Bayt> operandOne = nullopt,
		optional<Bayt> operandTwo = nullopt
	) : opcode(opcode),
		operandOne(operandOne),
		operandTwo(operandTwo)
	{}

};