#pragma once

#include<array>
#include<Bte.h>

using std::array;
using baytS = array<Bte, 8>;

class Bayt {
public:
	void add();
	void set(unsigned short offset, bool state);
	const baytS& get() const;
	void shiftLeft(const short offset);
	void shiftRight(const short offset);

	Bayt();

private:
	baytS bayt;
};
