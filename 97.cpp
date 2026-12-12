#include <iostream>
using namespace std;

int main() {
    int n, m, *a, *b, i;
    cin >> n;
    a = new int[n];
    for (i = 0; i < n; i++) {
        cin >> a[i];
    }
    cin >> m;
    b = new int[m];
    for (i = 0; i < n; i++) {
        b[i] = a[i];
    }
    delete[] a;
    a = b;
    for (i = n; i < m; i++) {
        cin >> a[i];
    }
    for (i = 0; i < m; i++) {
        cout << a[i] << endl;
    }
    delete[] a;
    return 0;
}