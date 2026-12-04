#include <fstream>
#include <string>
#include <stdexcept>
#include "caesar.h"
#include "shift.h"

void caesar(int shift, const std::string& inputFileName, const std::string& outputFileName) {

    // Error managment
    std::ifstream file_in(inputFileName);
    if (!file_in) {
        throw std::runtime_error("Impossible d'ouvrir " + inputFileName);
    }
    std::ofstream file_out(outputFileName);
    if (!file_out) {
        throw std::runtime_error("Impossible d'ouvrir " + outputFileName);
    }

    char c;

    // Read one character at a time including spaces and newlines
    while (file_in.get(c)) {
        file_out << shiftChar(c, shift);
    }

    file_in.close();
    file_out.close();
}

void encryption(int key, const std::string& clearFileName, const std::string& encryptedFileName) {
    caesar(key, clearFileName, encryptedFileName);
}

void decryption(int key, const std::string& encryptedFileName, const std::string& decryptedFileName) {
    // Decrypting with key = encrypting with -key
    caesar(-key, encryptedFileName, decryptedFileName);
}
