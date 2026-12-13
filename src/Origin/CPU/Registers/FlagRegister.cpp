#include <FlagRegister.h>
#include <Bte.h>
#include <Bayt.h>

const Bayt& FlagRegister::get() const {
	return flags;
}

const Bte& FlagRegister::get(Flag targetFlag) const {
	return flags.getBte(static_cast<int>(targetFlag));
}

void FlagRegister::set(Flag targetFlag, bool newState) {
	flags.set(static_cast<int>(targetFlag), newState);
}

FlagRegister::FlagRegister(){}