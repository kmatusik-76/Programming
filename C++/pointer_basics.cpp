#include <iostream>
using namespace std;

void wypisz_napis(const char* napis){
    while(*napis!='\0'){
        cout<<*napis<<endl;
        napis++;
    }
}

int main(){
    //cwiczenie 1
    int zmienna=5;
    int *wsk=&zmienna;
    cout<<"Adres: "<<&zmienna<<endl;
    cout<<"Wartosc: "<<zmienna<<endl;
    cout <<"Przez wskaznik: "<<*wsk<<endl;

    //cwiczenie 2 
    *wsk=10; 

    //cwiczenie 3
    int t[5] = {1, 2, 3, 4, 5};
    int *ptr=t;
    int suma=0;
    for(int i=0; i<5; i++){
        cout<<*(ptr + i)<< " ";
        suma+=*(ptr + i);
    }
    cout << "\nSuma: " << suma << endl;

    //cwiczenie 4 
    char tekst[] = "Programowanie";
    int znaki = 0;
    char *p = tekst;
    while(*(p+znaki) != '\0'){
        cout << *(p+znaki) << " ";
        znaki++;
    }
    cout << "\nLiczba znakow: " << znaki << endl;

    //cwiczenie 5
    wypisz_napis("Dzien dobry");

    return 0;
}