#include <ProgramCounter.h>

void ProgramCounter::set(const size_t& newAddress) {
	address = newAddress;
}

const size_t& ProgramCounter::get() const{
	return address;
}