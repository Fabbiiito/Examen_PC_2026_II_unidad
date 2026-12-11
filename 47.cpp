#include <iostream>
using namespace std;

int pot(int n, int p)
{
    if (p==0)
        return 1;
    return  pot(n,p-1)*n;
}

int main(){
    int n,p;
    cin>>n>>p;
    cout<<pot(n,p);
    return 0;
}
