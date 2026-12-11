#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;
    if (b != 0) {
        cout << a / b << endl;
        cout << a % b << endl;
    } else {
        cout << "No se puede dividir" << endl;
    }
    return 0;
}
