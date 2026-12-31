#include <iostream>
using namespace std;
void divide(int a, int b, int &q, int &r) {
    q = a / b;
    r = a % b;
}
int main() {
    int a, b, q, r;
    cout << "Enter two integers: "; cin >> a >> b;
    if (b == 0) { cout << "Division by zero is not allowed\n"; return 0; }
    divide(a,b,q,r);
    cout << "Quotient = " << q << "\nRemainder = " << r << '\n';
}
