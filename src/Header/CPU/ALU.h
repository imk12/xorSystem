#pragma once

#include <Bayt.h>
#include <utility>

namespace ALU {
	std::pair<Bayt,bool> sub(const Bayt& a, const Bayt& b);
	Bayt add(const Bayt& a, const Bayt& b);
	Bayt div(const Bayt& a, const Bayt& b);
	Bayt mul(const Bayt& a, const Bayt& b);
}
