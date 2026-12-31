#include <iostream>
#include <iomanip>
using namespace std;

// Area of Circle
double area(double radius)
{
    const double PI = 3.14159;
    return PI * radius * radius;
}

// Area of Rectangle
double area(double length, double width)
{
    return length * width;
}

// Area of Triangle
double area(double base, double height, int)
{
    return 0.5 * base * height;
}

int main()
{
    double radius, length, width, base, height;

    cout << "Enter radius of circle: ";
    cin >> radius;

    cout << "Enter length of rectangle: ";
    cin >> length;

    cout << "Enter width of rectangle: ";
    cin >> width;

    cout << "Enter base of triangle: ";
    cin >> base;

    cout << "Enter height of triangle: ";
    cin >> height;

    cout << fixed << setprecision(2);

    cout << "\nArea of Circle = " << area(radius);

    cout << "\nArea of Rectangle = "
         << area(length, width);

    cout << "\nArea of Triangle = "
         << area(base, height, 0);

    return 0;
}
