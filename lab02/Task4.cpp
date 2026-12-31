#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int maximum = INT_MAX;

    cout << "Maximum value of int: "
         << maximum << endl;

    cout << "Adding 1 to INT_MAX causes "
         << "integer overflow." << endl;

    return 0;
}
