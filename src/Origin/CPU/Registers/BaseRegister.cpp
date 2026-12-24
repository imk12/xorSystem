#include <BaseRegister.h>
#include <Bayt.h>


const Bayt& BaseRegister::get() const {
	return value;
}

void BaseRegister::set(const Bayt& newValue) {
	value = newValue;
}

BaseRegister::BaseRegister(){};