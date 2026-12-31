#include <iostream>
using namespace std;

// Global variable
int number = 100;

void display()
{
    // Local variable
    int number = 50;

    cout << "Local variable = " << number << endl;
    cout << "Global variable = " << ::number << endl;
}

int main()
{
    cout << "Global variable in main = " << number << endl;

    display();

    cout << "Global variable after function call = "
         << number << endl;

    return 0;
}
