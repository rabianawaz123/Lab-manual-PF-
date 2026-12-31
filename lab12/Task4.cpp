#include <iostream>
#include <cassert>
using namespace std;

// Function to calculate grade points
int gradePoints(int marks) {
    if (marks < 0 || marks > 100)
        return -1;

    if (marks >= 80)
        return 4;
    else if (marks >= 70)
        return 3;
    else if (marks >= 60)
        return 2;
    else if (marks >= 50)
        return 1;
    else
        return 0;
}

// Function to test grade points
void runTests() {
    assert(gradePoints(100) == 4);
    assert(gradePoints(85) == 4);
    assert(gradePoints(80) == 4);
    assert(gradePoints(79) == 3);
    assert(gradePoints(70) == 3);
    assert(gradePoints(69) == 2);
    assert(gradePoints(60) == 2);
    assert(gradePoints(59) == 1);
    assert(gradePoints(50) == 1);
    assert(gradePoints(49) == 0);
    assert(gradePoints(0) == 0);
    assert(gradePoints(-1) == -1);
    assert(gradePoints(101) == -1);

    cout << "All tests passed successfully!" << endl;
}

// Function to display student result
void displayResult() {
    int marks;

    cout << "Enter student marks: ";
    cin >> marks;

    int points = gradePoints(marks);

    if (points == -1) {
        cout << "Invalid marks!";
    }
    else {
        cout << "Marks: " << marks << endl;
        cout << "Grade Points: " << points << endl;
    }
}

int main() {
    runTests();

    cout << "\nStudent Result\n";
    displayResult();

    return 0;
}
