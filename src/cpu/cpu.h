#pragma once
#include <cstdint>
#include "./memory/memory.h"

struct CPU {
    uint8_t PC; //Program Counter
    uint8_t register_A;
    uint8_t register_X;
    uint8_t register_Y;
    bool halted {false};

    void Reset(Memory* memory_ptr);

    void Emulate();
};