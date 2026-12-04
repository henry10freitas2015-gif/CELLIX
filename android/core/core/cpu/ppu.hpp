#ifndef CELLIX_PPU_HPP
#define CELLIX_PPU_HPP

#include <cstdint>
#include <array>

namespace cellix {

class PPU {
public:
    PPU();

    void reset();

    std::uint64_t getRegister(std::uint32_t index) const;
    void setRegister(std::uint32_t index, std::uint64_t value);

    std::uint64_t getProgramCounter() const;
    void setProgramCounter(std::uint64_t address);

private:
    std::array<std::uint64_t, 32> registers;
    std::uint64_t programCounter;
};

}

#endif
