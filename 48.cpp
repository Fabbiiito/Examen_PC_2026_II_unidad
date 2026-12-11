#include <iostream>
#include <string>
using namespace std;

void f(string& s,int i,int j){
    if(i>=j){
        return;
    }
    char t=s[i];
    s[i]=s[j];
    s[j]=t;
    f(s,i+1,j-1);
}

int main(){
    string s;
    getline(cin,s);
    if(!s.empty()){
        f(s,0,s.length()-1);
    }
    cout<<s;
    return 0;
}
