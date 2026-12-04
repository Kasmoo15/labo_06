#include "encryption.h"
#include <fstream>
#include <iostream>

void encryption(int key) {

    std::string encryptMsg;

    std::ifstream claireFile("clair.txt");
    if (!claireFile.is_open()) {
        std::cerr << "Impossible d'ouvrir chiffre.txt\n";
    }

    std::string une_ligne;
    while (std::getline(claireFile, une_ligne)) {
        for (int i = 0; i < une_ligne.size(); ++i) {

            if (une_ligne[i] >= 65 && une_ligne[i] <= 122) {

                encryptMsg += (une_ligne[i] + key);
                //std::cout << encryptMsg << std::endl;
            }
            else if (une_ligne[i] == ' ') {
                encryptMsg += ' ';
                //std::cout << encryptMsg << std::endl;
            }
            else if (une_ligne[i] < 65 || une_ligne[i] > 122){
                encryptMsg += une_ligne[i] + key;
                //std::cout << encryptMsg << std::endl;
            }

        }
        std::cout << encryptMsg;
    }


    std::ofstream encryptFile;

    encryptFile.open("chiffre.txt");

    if (!encryptFile) { // l'ouverture a échoué
        std::cerr << "Erreur d'ouverture du fichier\n";
    }

    encryptFile << encryptMsg;

    encryptFile.close();



}

