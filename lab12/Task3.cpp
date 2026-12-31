#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter second number: ";
    cin >> b;

    // Run-time error prevention
    if (b == 0) {
        cout << "Cannot divide by zero!";
    }
    else {
        cout << "Division = "
             << static_cast<double>(a) / b << endl;
    }

    // Logical error example
    int length = 5;
    int width = 4;

    int area = 2 * (length + width); // Perimeter, not area

    cout << "Incorrect area = " << area << endl;

    // Correct calculation
    area = length * width;

    cout << "Correct area = " << area << endl;

    return 0;
}
