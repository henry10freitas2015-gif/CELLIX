#ifndef CELLIX_SPU_HPP
#define CELLIX_SPU_HPP

#include <cstdint>
#include <array>

namespace cellix {

class SPU {
public:
    SPU();

    void reset();

    std::uint32_t getRegister(std::uint32_t index) const;
    void setRegister(std::uint32_t index, std::uint32_t value);

    std::uint32_t getProgramCounter() const;
    void setProgramCounter(std::uint32_t address);

private:
    std::array<std::uint32_t, 128> registers;
    std::uint32_t programCounter;
};

}

#endif
