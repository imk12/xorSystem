#include <Bte.h>

Bte::Bte() {}

const bool& Bte::get() const {
	return bte;
}

void Bte::add() {
	bte = (bte + 1) % 2;
}
