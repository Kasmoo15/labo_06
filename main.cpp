#include <iostream>
#include <fstream>
#include <string>
#include <stdexcept>
#include <cstdlib>
#include "caesar.h"

int main() {

    // Count the index in ascii
    int key = 3;
    const std::string clear = "clair.txt";
    const std::string encrypt = "chiffre.txt";
    const std::string decrypt = "dechiffre.txt";


    try {
        if (key > 0 && key <= 25) {
            // encryption()
            try {
                encryption(key, clear, encrypt);
                std::cout << "Texte chiffré enregistré dans chiffre.txt." << std::endl;
            }catch (std::runtime_error& error) {
                std::cerr << "Erreur : " << error.what() << std::endl;
            }

            // decryption()
            try {
                decryption(key, encrypt, decrypt);
                std::cout << "Texte déchiffré enregistré dans dechiffre.txt." << std::endl;
            }catch (std::runtime_error& error) {
                std::cerr << "Erreur : " << error.what() << std::endl;
            }
        }
        // Case key = 0 no changes
        else if (key == 0){
            std::cout << "Clé nulle : aucun fichier de sortie produit." << std::endl;
        }
        // Case outside the range
        else {
            throw std::invalid_argument("Invalid key");
        }

    }catch (std::invalid_argument& error) {
        std::cerr << "Erreur : " << error.what() << std::endl;
    }

    return EXIT_SUCCESS;
}
