#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter a non-negative integer: ";
    cin >> n;
    if (n < 0) { cout << "Negative input is not allowed\n"; return 0; }
    unsigned long long fact = 1;
    for (int i = 1; i <= n; i++) fact *= i;
    int temp = n, sum = 0;
    while (temp > 0) { sum += temp % 10; temp /= 10; }
    cout << "Factorial = " << fact << "\nSum of digits = " << sum << '\n';
    return 0;
}
