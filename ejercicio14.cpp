#include <iostream>
using namespace std;

int main() {
    int a,b,c;
    cin>>a>>b>>c;

    if (a>=b&&a>=c)
        {
        cout<<"el mayor es"<<a;
    } else if (b>=a&&b>=c)
    {
        cout<<"el mayor es"<<b;
    } else {
        cout<<"el mayor es"<<c;
    }

    return 0;
}
