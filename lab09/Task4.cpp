#include <iostream>
using namespace std;

int main()
{
    int *ptr = new int;

    *ptr = 50;

    cout << "Value = " << *ptr << endl;

    cout << "Address = " << ptr << endl;

    // Release allocated memory
    delete ptr;

    // Set pointer to nullptr
    ptr = nullptr;

    if (ptr == nullptr)
    {
        cout << "Pointer is now NULL." << endl;
        cout << "Dangling pointer avoided.";
    }

    return 0;
}
