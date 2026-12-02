#include "array_module.h"
#include <iostream>
using namespace std;

int main(){
    int n=10; 
    // tworzenie tablicy
    int* moja_tablica=utworz_tablice(n);
    if (moja_tablica!=nullptr) {
        std::cout<<"Zawartosc tablicy: ";
        wypisz(moja_tablica, n);
    }

    // usuwanie tablicy
    usun(moja_tablica);
    if (moja_tablica==nullptr) {
        std::cout<<"Tablica zostala poprawnie usunieta"<<std::endl;
    }

    return 0;
}