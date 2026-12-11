#include <iostream>
using namespace std;

int main(){
    double a,b,c;
    cin>>a>>b>>c;

    if(a>0&&b>0&&c>0&&a+b>c&&a+c>b&&b+c>a){
        if(a==b&&b==c)
            {
            cout<<"equilatero";
        }else if(a==b||a==c||b==c)
        {
            cout<<"isosceles";
        }else{
            cout<<"cscaleno";
        }
    }else{
        cout<<"no es un triangulo";
    }

    return 0;
}
