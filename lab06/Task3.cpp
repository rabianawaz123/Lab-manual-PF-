#include <iostream>
using namespace std;
long long recursiveFib(int n) {
    if (n <= 1) return n;
    return recursiveFib(n-1) + recursiveFib(n-2);
}
long long iterativeFib(int n) {
    if (n <= 1) return n;
    long long a = 0, b = 1;
    for (int i = 2; i <= n; i++) { long long c = a+b; a=b; b=c; }
    return b;
}
int main() {
    int n;
    cout << "Enter n (0-40): "; cin >> n;
    if (n < 0 || n > 40) { cout << "Invalid range\n"; return 0; }
    cout << "Recursive Fibonacci = " << recursiveFib(n) << '\n';
    cout << "Iterative Fibonacci = " << iterativeFib(n) << '\n';
    cout << "Naive recursion repeats calculations; iterative method is much faster.\n";
}
