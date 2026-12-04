#include "../core/cpu/ppu.hpp"
#include "../core/cpu/spu.hpp"

#include <cassert>
#include <iostream>

int main() {
    cellix::PPU ppu;

    assert(ppu.getRegister(0) == 0);

    ppu.setRegister(0, 123);
    assert(ppu.getRegister(0) == 123);

    ppu.setProgramCounter(100);
    assert(ppu.getProgramCounter() == 100);

    ppu.reset();
    assert(ppu.getRegister(0) == 0);
    assert(ppu.getProgramCounter() == 0);

    cellix::SPU spu;

    assert(spu.getRegister(0) == 0);

    spu.setRegister(0, 456);
    assert(spu.getRegister(0) == 456);

    spu.setProgramCounter(200);
    assert(spu.getProgramCounter() == 200);

    spu.reset();
    assert(spu.getRegister(0) == 0);
    assert(spu.getProgramCounter() == 0);

    std::cout << "CELLIX CPU tests passed!\n";

    return 0;
}
