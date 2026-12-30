#include "memory.h"

struct Memory {
    
    std::array<uint8_t, 0x800> RAM{};
    std::array<uint8_t, 0x8000> ROM{};


    uint8_t Read(uint16_t Adress){

    if (Adress < 0x800) {
        return RAM[Adress];
    }

    if (Adress >= 0x8000){
        return ROM[Adress-0x8000];
    }

    //fallback for now
    return Adress;

}

};


