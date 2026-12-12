#include <bits/stdc++.h>
using namespace std;

struct Estudiante{
    string apellido;
    double nota;
    int codigo;
};

bool vaAntes(Estudiante a,Estudiante b){
    if(a.apellido!=b.apellido) return a.apellido<b.apellido;
    if(a.nota!=b.nota) return a.nota>b.nota;
    return a.codigo<b.codigo;
}

int main(){
    vector<Estudiante> lista;
    int t;
    cin>>t;

    for(int i=0;i<t;i++){
        Estudiante e;
        cin>>e.apellido>>e.nota>>e.codigo;
        lista.push_back(e);
    }

    int tam=lista.size();

    for(int i=1;i<tam;i++){
        Estudiante actual=lista[i];
        int j=i-1;

        while(j>=0&&vaAntes(actual,lista[j])){
            lista[j+1]=lista[j];
            j--;
        }

        lista[j+1]=actual;
    }

    for(int i=0;i<tam;i++){
        cout<<lista[i].apellido<<" "<<lista[i].nota<<" "<<lista[i].codigo<<"\n";
    }

    return 0;
}
