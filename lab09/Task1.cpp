#include <iostream>
using namespace std;

void swapNumbers(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int num1, num2;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    cout << "\nBefore swapping:";
    cout << "\nFirst number = " << num1;
    cout << "\nSecond number = " << num2;

    swapNumbers(&num1, &num2);

    cout << "\n\nAfter swapping:";
    cout << "\nFirst number = " << num1;
    cout << "\nSecond number = " << num2;

    return 0;
}
