#include <iostream>
#include <string>
using namespace std;

// Function to find modular multiplicative inverse of 'a' under mod 26
int modInverse(int a, int m) {
    a = a % m;
    for (int x = 1; x < m; x++) {
        if ((a * x) % m == 1) return x;
    }
    return -1; // inverse doesn't exist
}

string encryptAffine(string text, int a, int b) {
    string result = "";
    for (char c : text) {
        if (isalpha(c)) {
            char base = isupper(c) ? 'A' : 'a';
            result += char(((a * (c - base) + b) % 26) + base);
        } else {
            result += c;
        }
    }
    return result;
}

string decryptAffine(string cipher, int a, int b) {
    string result = "";
    int a_inv = modInverse(a, 26);
    if (a_inv == -1) {
        return "Error: 'a' has no modular inverse under mod 26!";
    }

    for (char c : cipher) {
        if (isalpha(c)) {
            char base = isupper(c) ? 'A' : 'a';
            result += char((a_inv * ((c - base - b + 26)) % 26) + base);
        } else {
            result += c;
        }
    }
    return result;
}

int main() {
    string plaintext = "Cryptography is easy subject";
    int a = 7, b = 1; // given key

    cout << "Plaintext: " << plaintext << endl;

    string cipher = encryptAffine(plaintext, a, b);
    cout << "Encrypted (Affine): " << cipher << endl;

    string decrypted = decryptAffine(cipher, a, b);
    cout << "Decrypted (Affine): " << decrypted << endl;

    return 0;
}

