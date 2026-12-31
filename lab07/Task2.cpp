#include <iostream>
#include <vector>
using namespace std;
int linearSearch(const vector<int>& a, int key) {
    for (int i = 0; i < (int)a.size(); i++) if (a[i] == key) return i;
    return -1;
}
int main() {
    int n, key;
    cout << "Enter array size: "; cin >> n;
    if (n <= 0) return 0;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    cout << "Enter value to search: "; cin >> key;
    cout << "Index = " << linearSearch(a,key) << '\n';
}
