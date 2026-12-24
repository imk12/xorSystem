#pragma once

//Armazena o endereço da proxima instrução
class ProgramCounter {
public:
	//Retorna o endereço da instrução
	const size_t& get() const;
	//Define um novo endereço
	void set(const size_t& newAddress);
private:
	size_t address{};
};