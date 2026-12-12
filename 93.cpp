#include <iostream>
using namespace std;

void inter(int *x, int *y) {
    int c;
    c = *x;
    *x = *y;
    *y = c;
}

int main() {
    int a, b;
    cin >> a >> b;
    inter(&a, &b);
    cout << a << endl;
    cout << b << endl;
    return 0;
}