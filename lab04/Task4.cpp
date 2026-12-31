#include <iostream>
using namespace std;
int main() {
    const int secret = 37;
    int guess;
    for (int attempt = 1; attempt <= 7; attempt++) {
        cout << "Attempt " << attempt << "/7 - Guess the number (1-100): ";
        cin >> guess;
        if (guess == secret) { cout << "Correct! You win.\n"; return 0; }
        if (guess < secret) cout << "Too low\n";
        else cout << "Too high\n";
    }
    cout << "Game over. The number was " << secret << '\n';
    return 0;
}
