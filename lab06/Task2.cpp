#include <iostream>
using namespace std;
int moves = 0;
void hanoi(int n, char from, char to, char auxiliary) {
    if (n == 0) return;
    hanoi(n-1, from, auxiliary, to);
    cout << "Move disk " << n << " from " << from << " to " << to << '\n';
    moves++;
    hanoi(n-1, auxiliary, to, from);
}
int main() {
    int n;
    cout << "Enter number of disks: "; cin >> n;
    if (n < 1 || n > 15) { cout << "Enter disks from 1 to 15\n"; return 0; }
    hanoi(n, 'A', 'C', 'B');
    cout << "Total moves = " << moves << '\n';
}
