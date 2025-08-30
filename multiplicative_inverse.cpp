#include <iostream>
using namespace std;

int gcdExtended(int a, int b, int &x, int &y) {
    if (b == 0) {
        x = 1; y = 0;
        return a;
    }
    int x1, y1;
    int gcd = gcdExtended(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return gcd;
}

int modInverse(int b, int p) {
    int x, y;
    int g = gcdExtended(b, p, x, y);
    if (g != 1) return -1; // Inverse doesn't exist
    else return (x % p + p) % p;
}

int main() {
    int b, p;
    cout << "Enter value of b and prime p: ";
    cin >> b >> p;

    int inv = modInverse(b, p);
    if (inv == -1) cout << "Inverse doesn't exist!" << endl;
    else cout << "Multiplicative Inverse of " << b << " mod " << p << " = " << inv << endl;
    return 0;
}
