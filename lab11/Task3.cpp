#include <iostream>
#include <fstream>
#include <cctype>
#include <string>
using namespace std;

int main() {
    ifstream file("input.txt");

    if (!file) {
        cout << "File not found!";
        return 1;
    }

    char ch;
    int lines = 0;
    int words = 0;
    int characters = 0;
    bool inWord = false;
    char lastChar = '\0';

    while (file.get(ch)) {
        characters++;
        lastChar = ch;

        if (ch == '\n') {
            lines++;
        }

        if (isspace(static_cast<unsigned char>(ch))) {
            inWord = false;
        }
        else if (!inWord) {
            words++;
            inWord = true;
        }
    }

    if (characters > 0 && lastChar != '\n') {
        lines++;
    }

    file.close();

    cout << "Total Lines: " << lines << endl;
    cout << "Total Words: " << words << endl;
    cout << "Total Characters: " << characters << endl;

    return 0;
}
