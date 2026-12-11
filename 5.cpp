#include <iostream>
using namespace std;

int main() {
    double a;
    cin >> a;
    cout << "fahrenheit"<< a * 9 / 5 + 32 << endl;
    cout << "kelvin" << a + 273.15 << endl;
    return 0;
}