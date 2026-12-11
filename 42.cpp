#include <iostream>
using namespace std;

void parid(int a)
{
    if(a%2==0)
        cout<<"par";
    else
        cout<<"impar";
    }
int main(){
    int a;
    cin>>a;
    parid(a);
       return 0;
}
