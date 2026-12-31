#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

int main() {
    ifstream input("input.txt");
    ofstream output("output.txt");

    if (!input) {
        cout << "Source file not found!";
        return 1;
    }

    if (!output) {
        cout << "Error creating output file!";
        return 1;
    }

    char ch;

    while (input.get(ch)) {
        output.put(
            static_cast<char>(
                toupper(static_cast<unsigned char>(ch))
            )
        );
    }

    input.close();
    output.close();

    cout << "File copied successfully in uppercase!";

    return 0;
}
