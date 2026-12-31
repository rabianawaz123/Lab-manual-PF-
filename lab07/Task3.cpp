#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int n, swaps = 0;
    cout << "Enter size: "; cin >> n;
    if (n <= 0) return 0;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    for (int i = 0; i < n-1; i++)
        for (int j = 0; j < n-i-1; j++)
            if (a[j] > a[j+1]) { swap(a[j],a[j+1]); swaps++; }
    cout << "Sorted array: ";
    for (int x : a) cout << x << ' ';
    cout << "\nNumber of swaps = " << swaps << '\n';
}
