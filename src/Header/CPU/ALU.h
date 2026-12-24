#pragma once

#include <Bayt.h>
#include <utility>

class ALU {
public:
	std::pair<Bayt, bool> sub(const Bayt& a, const Bayt& b);
	Bayt add(const Bayt& a, const Bayt& b);
	Bayt div(const Bayt& a, const Bayt& b);
	Bayt mul(const Bayt& a, const Bayt& b);
private:
};