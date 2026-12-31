#include <iostream>
#include <string>
using namespace std;

struct Farmer {
    int id;
    string name;
    string district;
    double acres;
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
    }

    string searchDistrict;
    cout << "\nEnter district to search: ";
    cin >> searchDistrict;

    cout << "\nFarmers from " << searchDistrict << ":\n";

    bool found = false;

    for (int i = 0; i < 5; i++) {
        if (f[i].district == searchDistrict) {
            cout << "ID: " << f[i].id << endl;
            cout << "Name: " << f[i].name << endl;
            cout << "District: " << f[i].district << endl;
            cout << "Acres: " << f[i].acres << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "No farmer found in this district.";
    }

    return 0;
}
