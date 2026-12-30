#include "memory.h"

    uint8_t Memory::Read(uint16_t Adress){

    if (Adress < 0x800) {
        return RAM[Adress];
    }

    if (Adress >= 0x8000){
        return ROM[Adress-0x8000];
    }

    //fallback for now
    return Adress;

}

