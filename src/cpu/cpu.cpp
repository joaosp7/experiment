#include "cpu.h"
#include "./memory/memory.h"
#include <iostream>


void CPU::Reset(Memory* memory_ptr){

    if (memory_ptr == nullptr){
        std::cout << "Received null pointer on CPU::Reset \n";
        return;
    }

    uint8_t low = memory_ptr -> Read(0xFFFC);

    uint8_t high = memory_ptr -> Read(0xFFFD);

    PC = (high * 0x100) + low;

    std::cout << "Setted Program Counter on CPU::Reset \n";
    return;


}

void CPU::Emulate(){

    switch(PC){
        case 0x02: //HLT
            halted = true;
            break;

        case 0xA0: // LDY Immediate
            register_Y = PC;
            break;


        case 0xA2: //LDX Immediate
            register_X = PC;
            break;

        case 0xA9: //LDA Immediate
            register_A = PC;
            break;

        default:
            break;
    }

    PC++;
    return;
}