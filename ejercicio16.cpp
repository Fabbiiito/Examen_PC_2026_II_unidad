#include <iostream>
using namespace std;

int main() {
   int n;
   cin>>n;
   if(n<11)
        cout<<"desaprobado";
   if(n<=13)
        cout<<"regular";
   if(n<=17)
        cout<<"bueno";
   else
        cout<<"excelente";
    return 0;
}
