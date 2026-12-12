#include <iostream>
using namespace std;

int main() {
    int n, *a, i;
    cin >> n;
    a = new int[n];
    for (i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (i = 0; i < n; i++) {
        cout << a[i] << endl;
    }
    delete[] a;
    return 0;
}