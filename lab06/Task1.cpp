#include <iostream>
using namespace std;
int binaryToDecimal(long long binary) {
    if (binary == 0) return 0;
    return (binary % 10) + 2 * binaryToDecimal(binary / 10);
}
int main() {
    long long binary;
    cout << "Enter a binary number: "; cin >> binary;
    long long temp = binary;
    while (temp > 0) {
        if (temp % 10 > 1) { cout << "Invalid binary number\n"; return 0; }
        temp /= 10;
    }
    cout << "Decimal = " << binaryToDecimal(binary) << '\n';
}
