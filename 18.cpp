#include <iostream>
using namespace std;

int main(){
    double m,d=0,t;
    cin>>m;

    if(m<=0){
        return 0;
    }else if(m<100){
        d=m*0.05;
    }else if(m<=500){
        d=m*0.10;
    }else{
        d=m*0.15;
    }

    cout<<d<<endl<<m-d;

    return 0;
}
