#pragma once

#include <stdexcept>
#include <string>
#include <format>

class SizeMismatch : public std::runtime_error {
public:
	explicit SizeMismatch(size_t a, size_t b) : std::runtime_error(std::format("Tamanhos diferentes. Esperava {} porem recebeu {}.",a,b)) {};
};