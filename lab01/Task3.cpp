#include <iostream>
using namespace std;

int main()
{
    // Error 1: Missing semicolon
    int age = 20
    cout << age << endl;

    // Error 2: Undeclared variable
    cout << marks << endl;

    // Error 3: Missing closing curly bracket
    cout << "Hello World!" << endl;

    return 0;
}
