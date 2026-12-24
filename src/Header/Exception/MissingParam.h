#pragma once

#include <stdexcept>
#include <optional>
#include <format>

class MissingParam : public std::runtime_error{
public:
	MissingParam(int a, int b) :
		runtime_error(std::format("Esperava-se {} parametros, no entando foi recebido {} parametros", a, b)) {};
};