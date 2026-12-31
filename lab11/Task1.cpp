#include <iostream>
#include <fstream>
#include <ctime>
using namespace std;

int main() {
    ofstream file("temperature_log.txt", ios::app);

    if (!file) {
        cout << "Error opening file!";
        return 1;
    }

    double temperature;

    cout << "Enter daily temperature: ";
    cin >> temperature;

    time_t now = time(0);
    string timestamp = ctime(&now);

    file << timestamp;
    file << "Temperature: " << temperature << " Celsius\n";
    file << "-------------------------\n";

    file.close();

    cout << "Temperature saved successfully!";

    return 0;
}
