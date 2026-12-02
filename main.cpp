#include <iostream>
#include <fstream>

void readFile();
void encrypt();
std::string decrypt();

int main() {



    //TODO: Ask the user wether he wants to encrypt or decrypt

    // TODO: read the file

    // Count the index in ascii from a
            // A = 65 / a = 97
    int key = 0;
    std::string clear = "clair.txt";
    std::string encrypt = "chiffre.txt";
    std::string decrypt = "dechiffre.txt";

    try {
        if (key > 0 && key < 25) {
            // encryption()
            try {
                // call encryption()
                std::cout << "Texte chiffré enregistré dans chiffre.txt." << std::endl;
            }catch (std::runtime_error& error) {
                std::cout << "Erreur : " << error.what() << std::endl;
            }

            // decryption()
            try {
                // call decryption
                std::cout << "Texte déchiffré enregistré dans dechiffre.txt." << std::endl;
            }catch (std::runtime_error& error) {
                std::cout << "Erreur : " << error.what() << std::endl;
            }
        }
        else {
            throw std::invalid_argument("Invalid key");
        }
    }catch (std::invalid_argument& error) {
        std::cout << "Erreur : " << error.what() << std::endl;
    }
}
