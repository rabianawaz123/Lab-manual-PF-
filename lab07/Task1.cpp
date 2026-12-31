#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cout << "How many marks? "; cin >> n;
    if (n <= 0) return 0;
    vector<double> marks(n);
    double total = 0;
    for (double &m : marks) { cout << "Enter mark: "; cin >> m; total += m; }
    double average = total / n;
    cout << "Average = " << average << "\nMarks above average:\n";
    for (double m : marks) if (m > average) cout << m << ' ';
    cout << '\n';
}
