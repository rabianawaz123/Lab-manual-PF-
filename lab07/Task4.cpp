#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int n;
    cout << "Enter size: "; cin >> n;
    if (n <= 0) return 0;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    for (int i = 0; i < n/2; i++) swap(a[i], a[n-1-i]);
    cout << "Reversed array: ";
    for (int x : a) cout << x << ' ';
    cout << '\n';
}
