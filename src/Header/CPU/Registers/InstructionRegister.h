#pragma once
#include <BaseRegister.h>
#include <Bayt.h>

//Armazena a instrução atual
class InstructionRegister {
public:
	//Retorna o Operando
	const Bayt& getOperand() const;
	//Retorna o Opcode
	const Bayt& getOpcode() const;

	//Define um Opcode
	void setOpcode(const Bayt& nOpcode);
	//Define um Operando
	void setOperand(const Bayt& nOperand);

	//Define ambos simultaneamente
	void set(const Bayt& nOpcode, const Bayt& nOperand);

	//Construtor vázio
	InstructionRegister();
private:
	Bayt opcode;
	Bayt operand;
};