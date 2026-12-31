#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    ifstream input("students.csv");
    ofstream output("report.txt");

    if (!input || !output) {
        cout << "Error opening file!";
        return 1;
    }

    string line, name;
    int marks;

    output << "Student Grade Report\n";
    output << "--------------------\n";

    while (getline(input, line)) {
        stringstream ss(line);

        getline(ss, name, ',');
        ss >> marks;

        if (ss.fail() || marks < 0 || marks > 100) {
            continue;
        }

        string grade;

        if (marks >= 80)
            grade = "A";
        else if (marks >= 70)
            grade = "B";
        else if (marks >= 60)
            grade = "C";
        else if (marks >= 50)
            grade = "D";
        else
            grade = "F";

        output << name << " - "
               << marks << " - "
               << grade << endl;
    }

    input.close();
    output.close();

    cout << "Grade report generated successfully!";

    return 0;
}
