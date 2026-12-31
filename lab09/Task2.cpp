#include <iostream>
using namespace std;

int main()
{
    int arr[100];
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements:\n";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int maximum = *arr;

    for (int i = 1; i < n; i++)
    {
        if (*(arr + i) > maximum)
        {
            maximum = *(arr + i);
        }
    }

    cout << "Maximum element = " << maximum;

    return 0;
}
