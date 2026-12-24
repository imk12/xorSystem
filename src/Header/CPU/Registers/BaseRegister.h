#pragma once
#include <Bayt.h>

class BaseRegister {
public:
	//Retorna o valor armazenado
	const Bayt& get() const;
	//Define um novo bayt
	void set(const Bayt& newValue);

	//Inicializa um registrador
	BaseRegister();

private:
	Bayt value{};
};