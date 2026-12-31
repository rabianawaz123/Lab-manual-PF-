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

    int searchID;

    cout << "\nEnter Farmer ID to update: ";
    cin >> searchID;

    bool found = false;

    for (int i = 0; i < 5; i++) {
        if (f[i].id == searchID) {
            cout << "\nRecord Found!";
            cout << "\nCurrent Land: " << f[i].acres;

            cout << "\nEnter New Land in acres: ";
            cin >> f[i].acres;

            found = true;

            cout << "\nRecord Updated Successfully!";
            break;
        }
    }

    if (!found) {
        cout << "\nFarmer ID not found!";
    }

    cout << "\n\nUpdated Farmer Records:\n";

    for (int i = 0; i < 5; i++) {
        cout << "\nID: " << f[i].id;
        cout << "\nName: " << f[i].name;
        cout << "\nDistrict: " << f[i].district;
        cout << "\nAcres: " << f[i].acres << endl;
    }

    return 0;
}
