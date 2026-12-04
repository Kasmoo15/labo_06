#ifndef LABO_06_CESARCODE_CAESAR_H
#define LABO_06_CESARCODE_CAESAR_H
#include <string>

// Read inputFileName, shift every letter by `shift` and write the result to outputFileName
void caesar(int shift, const std::string& inputFileName, const std::string& outputFileName);

// Encryption: shift by +key
void encryption(int key, const std::string& clearFileName, const std::string& encryptedFileName);

// Decryption: shift by -key
void decryption(int key, const std::string& encryptedFileName, const std::string& decryptedFileName);

#endif //LABO_06_CESARCODE_CAESAR_H
