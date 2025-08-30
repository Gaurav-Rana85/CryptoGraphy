#include <iostream>
#include <string>
using namespace std;

string encryptCaesar(string text, int shift) {
    string result = "";
    for (char c : text) {
        if (isupper(c))
            result += char(int(c + shift - 65) % 26 + 65);
        else if (islower(c))
            result += char(int(c + shift - 97) % 26 + 97);
        else
            result += c; // keep spaces and punctuation same
    }
    return result;
}

string decryptCaesar(string text, int shift) {
    return encryptCaesar(text, 26 - (shift % 26));
}

int main() {
    string plaintext = "It is good to be talkative";
    int shift = 3; // typical Caesar shift

    cout << "Plaintext: " << plaintext << endl;

    string cipher = encryptCaesar(plaintext, shift);
    cout << "Encrypted (Caesar): " << cipher << endl;

    string decrypted = decryptCaesar(cipher, shift);
    cout << "Decrypted (Caesar): " << decrypted << endl;

    return 0;
}
