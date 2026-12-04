#include "ppu.hpp"

namespace cellix {

PPU::PPU() {
    reset();
}

void PPU::reset() {
    registers.fill(0);
    programCounter = 0;
}

std::uint64_t PPU::getRegister(std::uint32_t index) const {
    if (index >= registers.size()) {
        return 0;
    }

    return registers[index];
}

void PPU::setRegister(std::uint32_t index, std::uint64_t value) {
    if (index >= registers.size()) {
        return;
    }

    registers[index] = value;
}

std::uint64_t PPU::getProgramCounter() const {
    return programCounter;
}

void PPU::setProgramCounter(std::uint64_t address) {
    programCounter = address;
}

}
