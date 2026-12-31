#include <cstdint>
#include <array>
#include <iostream>
#include <fstream>
#include <string>
#include "io/io.h"
#include "memory/memory.h"
#include "cpu/cpu.h"

int main(){


std::cout << "Hello there" << "\n";
std::string path = "./resources/1_Example.nes";
std::cout << "This is a new line" << '\n';
//uint8_t programCounter;
//uint8_t A, X, Y;
CPU cpu;
Memory memory;
memory.ROM[0] = 65;
uint8_t mem = memory.Read(0x8000);
std::cout << mem << '\n';
std::ifstream file;

std::array<uint8_t, 0x8000> header{};

//converting a uint8_t pointer to a char pointer
char* buffer = reinterpret_cast<char*>(header.data());
LoadHeader(buffer);

// validate NES signature
if (header[0] != 0x4E || //hex for N
    header[1] != 0x45 || //hex for E
    header[2] != 0x53 || //hex for S
    header[3] != 0x1A
){
    std::cerr << "ROM with invalid NES signature. \n";
    return 1;
}

std::cout << "Valid NES signature. \n";
return 0;

// check PRG ROM size

while(!cpu.halted){
    
}

}
