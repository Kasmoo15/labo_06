#include "shift.h"

char shiftChar(char c, int key) {

    int position = 0;
    int newPosition = 0;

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

    return c;
}

