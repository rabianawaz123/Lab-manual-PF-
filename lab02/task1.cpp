#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double length, width, area, kanal;

    cout << "Enter field length in metres: ";
    cin >> length;

    cout << "Enter field width in metres: ";
    cin >> width;

    area = length * width;
    kanal = area / 505.857;

    cout << fixed << setprecision(2);

    cout << "Area in square metres: " << area << endl;
    cout << "Area in kanals: " << kanal << endl;

    return 0;
}
