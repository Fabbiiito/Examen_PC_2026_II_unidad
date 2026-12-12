#include <iostream>
using namespace std;

void mod(int *x) {
    *x = *x + 10;
}

int main() {
    int a;
    cin >> a;
    mod(&a);
    cout << a << endl;
    return 0;
}