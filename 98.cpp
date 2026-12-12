#include <iostream>
using namespace std;

int main() {
    int **a, x, y, i, j;
    cin >> x >> y;
    a = new int*[x];
    for (i = 0; i < x; i++) {
        a[i] = new int[y];
    }
    for (i = 0; i < x; i++) {
        for (j = 0; j < y; j++) {
            cin >> a[i][j];
        }
    }
    for (i = 0; i < x; i++) {
        for (j = 0; j < y; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    for (i = 0; i < x; i++) {
        delete[] a[i];
    }
    delete[] a;
    return 0;
}