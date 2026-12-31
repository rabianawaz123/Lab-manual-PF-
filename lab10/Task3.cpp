#include <iostream>
#include <string>
using namespace std;

struct Date {
    int day;
    int month;
    int year;
};

struct Farmer {
    int id;
    string name;
    string district;
    double acres;
    Date registrationDate;
};

int main() {
    Farmer f[5];

    for (int i = 0; i < 5; i++) {
        cout << "\nEnter details of Farmer " << i + 1 << endl;

        cout << "ID: ";
        cin >> f[i].id;

        cout << "Name: ";
        cin >> f[i].name;

        cout << "District: ";
        cin >> f[i].district;

        cout << "Land in acres: ";
        cin >> f[i].acres;

        cout << "Registration day: ";
        cin >> f[i].registrationDate.day;

        cout << "Registration month: ";
        cin >> f[i].registrationDate.month;

        cout << "Registration year: ";
        cin >> f[i].registrationDate.year;
    }

    cout << "\nFarmers registered in 2026:\n";

    bool found = false;

    for (int i = 0; i < 5; i++) {
        if (f[i].registrationDate.year == 2026) {
            cout << "\nID: " << f[i].id;
            cout << "\nName: " << f[i].name;
            cout << "\nDistrict: " << f[i].district;
            cout << "\nAcres: " << f[i].acres;

            cout << "\nRegistration Date: "
                 << f[i].registrationDate.day << "/"
                 << f[i].registrationDate.month << "/"
                 << f[i].registrationDate.year << endl;

            found = true;
        }
    }

    if (!found) {
        cout << "No farmer registered in 2026.";
    }

    return 0;
}
