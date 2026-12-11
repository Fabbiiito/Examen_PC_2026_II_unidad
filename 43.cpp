#include <iostream>
using namespace std;

bool p(int n){
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}

int main(){
    int n;
    cin>>n;
    if(p(n))
        cout<<" si primo";
    else
        cout<<"no primo";
    return 0;
}
