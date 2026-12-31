#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string paragraph;
    int frequency[26] = {0};

    cout << "Enter a paragraph:\n";
    getline(cin, paragraph);

    for (int i = 0; i < paragraph.length(); i++)
    {
        char ch = tolower(paragraph[i]);

        if (ch >= 'a' && ch <= 'z')
        {
            frequency[ch - 'a']++;
        }
    }

    cout << "\nFrequency of each letter:\n";

    for (int i = 0; i < 26; i++)
    {
        if (frequency[i] > 0)
        {
            cout << char('a' + i)
                 << " = " << frequency[i] << endl;
        }
    }

    return 0;
}
