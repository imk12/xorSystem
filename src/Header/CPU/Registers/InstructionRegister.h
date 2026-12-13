#pragma once
#include <BaseRegister.h>
#include <Bayt.h>

class InstructionRegister {
public:
	const Bayt& getOperand() const;
	const Bayt& getOpcode() const;

	void setOpcode(const Bayt& nOpcode);
	void setOperand(const Bayt& nOperand);

	void set(const Bayt& nOpcode, const Bayt& nOperand);

	InstructionRegister();
private:
	Bayt opcode;
	Bayt operand;
};