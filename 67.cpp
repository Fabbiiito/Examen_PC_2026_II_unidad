#include <iostream>
using namespace std;

int main() {
    int a[100][100], x, i, j, s = 0;
    cin >> x;
    for (i = 0; i < x; i++) {
        for (j = 0; j < x; j++) {
            cin >> a[i][j];
        }
    }
    for (i = 0; i < x; i++) {
        s = s + a[i][x - 1 - i];
    }
    cout << s << endl;
    return 0;
}