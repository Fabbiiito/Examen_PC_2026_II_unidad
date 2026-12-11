#include <iostream>
using namespace std;

void h(int n,char o,char d,char a){
    if(n==1){
        cout<<o<<"->"<<d<<endl;
        return;
    }
    h(n-1,o,a,d);
    cout<<o<<"->"<<d<<endl;
    h(n-1,a,d,o);
}

int main(){
    int n;
    cin>>n;
    h(n,'A','C','B');
    return 0;
}
