#pragma once
#include <array>


struct Memory {
    std::array<uint8_t, 0x800> RAM{};
    std::array<uint8_t, 0x8000> ROM{};

    uint8_t Read(uint16_t Adress);
};

