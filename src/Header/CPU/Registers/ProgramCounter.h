#pragma once

class ProgramCounter {
public:
	const size_t& get() const;
	void set(const size_t& newAddress);
private:
	size_t address{};
};