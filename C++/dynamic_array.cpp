#include <iostream>
using namespace std;

int* kopiuj(int* tab, int n){
    int* result=new int[n]; 
    for(int i=0; i<n; i++){
        result[i]=tab[i]; 
    }
    return result;
}

void usun(int*& ptr){
    delete ptr;
    ptr=nullptr;
}

int main(){
    //cwiczenie 1
    double *p=new double; 
    *p=5.5;
    cout<<*p<<endl;
    delete p;

    //cwiczenie 2
    int n;
    cout<<"Podaj n: ";
    cin>>n;
    int* tab=new int[n];
    for(int i=0; i<n; i++) cin>>tab[i];

    float suma=0;
    for(int i=0; i<n; i++) suma+=tab[i];
    
    float srednia=suma/n;
    cout<<"Suma: "<<suma<<" Srednia: "<<srednia<<endl;
    
    for(int i=0; i<n; i++){
        if(tab[i]>srednia) cout<<tab[i]<<" ";
    }
    cout<<endl;

    //cwiczenie 3 
    int* kopia=kopiuj(tab, n);
    cout<<"Kopia stworzona"<<endl;
    delete[] tab; 

    //cwiczenie 4 
    int* dynamiczny_int=new int(10);
    usun(dynamiczny_int); 
    
    if(dynamiczny_int==nullptr) cout<<"wskaznik wskazuje na nullptr"<<endl;

    return 0;
}