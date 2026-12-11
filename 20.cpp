#include <iostream>
using namespace std;

int main(){
    double s,r;
    cin>>s>>r;

    if(r<=0){

        cout<<"no valido";
    }else if(r>s)
    {
        cout<<"sin saldo";
    }else{
        cout<<s-r;
    }
    return 0;
}
