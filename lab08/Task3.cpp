#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string str, clean = "";

    cout << "Enter a string: ";
    getline(cin, str);

    for (int i = 0; i < str.length(); i++)
    {
        if (str[i] != ' ')
        {
            clean += tolower(str[i]);
        }
    }

    bool palindrome = true;

    int start = 0;
    int end = clean.length() - 1;

    while (start < end)
    {
        if (clean[start] != clean[end])
        {
            palindrome = false;
            break;
        }

        start++;
        end--;
    }

    if (palindrome)
    {
        cout << "The string is a palindrome.";
    }
    else
    {
        cout << "The string is not a palindrome.";
    }

    return 0;
}
