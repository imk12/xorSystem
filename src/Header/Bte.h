#pragma once

class Bte {

public:

	//Inicializador
	Bte();

	const bool& get() const;

	void add();

	void set(bool state);
private:
	bool bte{};
};