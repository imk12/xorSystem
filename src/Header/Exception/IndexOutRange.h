#pragma once

#include <format>
#include <stdexcept>

class IndexOutRange : public std::runtime_error{
public:
	IndexOutRange() : std::runtime_error(std::format("Index maior que o alcance disponivel.")) {};
};