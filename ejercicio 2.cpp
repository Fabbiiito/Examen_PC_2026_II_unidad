#include <iostream>
using namespace std;

int main() {
    double a, b;
    cin >> a >> b;
    cout << a + b << endl;
    cout << a - b << endl;
    cout << a * b << endl;
    if (b != 0) {
        cout << a / b << endl;
    } else {
        cout << "no se puede dividir" << endl;
    }
    return 0;
}