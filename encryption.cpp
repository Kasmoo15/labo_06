#include <iostream>
#include <fstream>
#include <string>
#include "encryption.h"

void encryption(int key, const std::string& encryptedFileName, const std::string& clearFileName){

    // Error managment
    std::ifstream file_in(clearFileName);
    if (!file_in) {
        throw std::runtime_error("Impossible d'ouvrir " + clearFileName);
    }
    std::ofstream file_out(encryptedFileName);
    if (!file_out) {
        throw std::runtime_error("Impossible d'ouvrir " + encryptedFileName);
    }

    char c;
    int position = 0;
    int newPosition = 0;

    // Read one character at a time including spaces and newlines
    while (file_in.get(c)) {
        // Uppercase
        if (c >= 'A' and c <= 'Z') {
            position = c - 'A';                          // index in the alphabet (0 to 25)
            newPosition = (position + key + 26) % 26;    // new index (loop A->Z, Z->A)
            c = static_cast<char>('A' + newPosition);
        }
        // Lowercase (same as uppercase)
        else if (c >= 'a' and c <= 'z') {
            position = c - 'a';
            newPosition = (position + key + 26) % 26;
            c = static_cast<char>('a' + newPosition);
        }

        file_out << c;
    }

    // Close all files
    file_in.close();
    file_out.close();
}