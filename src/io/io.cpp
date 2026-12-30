#include "io.h"
#include <array>
#include <iostream>
#include <fstream>
#include <string>


bool LoadHeader(char* buffer){
    std::string path = "./resources/1_Example.nes";
    std::ifstream file;
    //std::array<uint8_t, 0x8000> header{};
    //converting a uint8_t pointer to a char pointer
    //char* buffer = reinterpret_cast<char*>(header.data());
    
    file.open(path, std::ios::binary);
    
    //read 16-byte iNES header (from 0x00 to 0x0F)
    //we could use header.size() as second argument
    //but im forcing it to read up to 16 bytes (which is our header size also)
    file.read(buffer, 0x8000);
    
    if(!file) {
        std::cerr << "Failed to read NES Rom Header. \n";
        return false;
    }

    return true;

}