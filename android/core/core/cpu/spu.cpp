#include "spu.hpp"

namespace cellix {

SPU::SPU() {
    reset();
}

void SPU::reset() {
    registers.fill(0);
    programCounter = 0;
}

std::uint32_t SPU::getRegister(std::uint32_t index) const {
    if (index >= registers.size()) {
        return 0;
    }

    return registers[index];
}

void SPU::setRegister(std::uint32_t index, std::uint32_t value) {
    if (index >= registers.size()) {
        return;
    }

    registers[index] = value;
}

std::uint32_t SPU::getProgramCounter() const {
    return programCounter;
}

void SPU::setProgramCounter(std::uint32_t address) {
    programCounter = address;
}

}
