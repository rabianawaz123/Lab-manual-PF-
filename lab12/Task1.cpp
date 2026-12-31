#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid number of students!";
        return 1;
    }

    vector<int> marks(n);

    int total = 0;
    int highest = 0;
    int lowest = 100;

    for (int i = 0; i < n; i++) {
        cout << "Enter marks of student "
             << i + 1 << ": ";
        cin >> marks[i];

        if (marks[i] < 0 || marks[i] > 100) {
            cout << "Invalid marks!";
            return 1;
        }

        total += marks[i];

        if (marks[i] > highest) {
            highest = marks[i];
        }

        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }

    double average = static_cast<double>(total) / n;

    cout << "\nTotal Marks: " << total;
    cout << "\nAverage Marks: " << average;
    cout << "\nHighest Marks: " << highest;
    cout << "\nLowest Marks: " << lowest;

    return 0;
}
