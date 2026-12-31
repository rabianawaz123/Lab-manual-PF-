#include <iostream>
#include <cassert>
using namespace std;
bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) if (n % i == 0) return false;
    return true;
}
int gcd(int a, int b) {
    a = abs(a); b = abs(b);
    while (b != 0) { int r = a % b; a = b; b = r; }
    return a;
}
long long power(int base, int exp) {
    long long result = 1;
    for (int i = 0; i < exp; i++) result *= base;
    return result;
}
int main() {
    assert(isPrime(7) && !isPrime(9));
    assert(gcd(24, 18) == 6);
    assert(power(2, 5) == 32);
    cout << "isPrime(7): " << isPrime(7) << "\ngcd(24,18): " << gcd(24,18)
         << "\n2^5: " << power(2,5) << "\nAll tests passed.\n";
}
