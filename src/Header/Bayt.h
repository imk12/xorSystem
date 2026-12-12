#pragma once

#include<Bte.h>
#include <vector>

using std::vector;
using baytS = vector<Bte>;

class Bayt {
public:
	void add();
	void set(unsigned short offset, bool state);
	const baytS& get() const;
	void shiftLeft(const short offset);
	void shiftRight(const short offset);

	Bayt();
	Bayt(int extra);

private:
	static constexpr int defaultSize = 8;
	baytS bayt;
};
