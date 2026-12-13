#include <InstructionRegister.h>
#include <Bayt.h>

void InstructionRegister::set(const Bayt& nOpcode, const Bayt& nOperand) {
	opcode = nOpcode;
	operand = nOperand;
}

void InstructionRegister::setOpcode(const Bayt& nOpcode) {
	opcode = nOpcode;
}

void InstructionRegister::setOperand(const Bayt& nOperand) {
	operand = nOperand;
}


const Bayt& InstructionRegister::getOpcode() const {
	return opcode;
}

const Bayt& InstructionRegister::getOperand() const {
	return operand;
}

InstructionRegister::InstructionRegister() {}