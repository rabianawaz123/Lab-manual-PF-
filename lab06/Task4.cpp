// This is the main.cpp part of a three-file modular program.
// mathutil.h: long long factorial(int n);
// mathutil.cpp: #include "mathutil.h"
//               long long factorial(int n) { return n <= 1 ? 1 : n * factorial(n-1); }
#include <iostream>
#include "mathutil.h"
using namespace std;
int main() {
    int n;
    cout << "Enter a number: "; cin >> n;
    if (n < 0 || n > 20) { cout << "Enter 0 to 20\n"; return 0; }
    cout << "Factorial = " << factorial(n) << '\n';
}
// Build command: g++ -std=c++20 main.cpp mathutil.cpp -o program
