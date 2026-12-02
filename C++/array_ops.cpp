#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

void wypelnij(int* tab, size_t n, int wartosc){
    for (size_t i{}; i < n; ++i) {
        tab[i]=wartosc;
    }
}

void wypisz(const int* tab, size_t n) {
    for (size_t i = 0; i < n; ++i) {
        std::cout << tab[i] << " ";
    }
    std::cout << std::endl;
}


void odwroc_tabele(int* tab, size_t n){
    int mid=(n-2)/2;
    for (int i=0; i<=mid; i++)
    {
        swap(tab[i], tab[n-1-i]);
    }
}

void rozszerz(int*& tab, size_t& n, size_t nowy_rozmiar) {
    if (nowy_rozmiar <= n) return;
    int* nowy = new int[nowy_rozmiar];
    for (size_t i = 0; i < n; ++i)
        nowy[i] = tab[i];
    delete[] tab;
    tab = nowy;
    n = nowy_rozmiar;
}

bool ustaw_element(int* tab, size_t n, size_t i, int wartosc)
{
    if (i>=n) return false;
    else {
        tab[i]=wartosc;
        return true;
    }
}

int main()
{
    //wypelnij
    int tab[] = {2, 3, 4, 5, 6};
    cout<<"Przed wypelnieniem:"<<endl;
    wypisz(tab, sizeof(tab)/sizeof(tab[0]));
    wypelnij(tab, sizeof(tab)/sizeof(tab[0]), 1);
    cout<<"Po wypelnieniu:"<<endl;
    wypisz(tab, sizeof(tab)/sizeof(tab[0]));

    //odwroc
    int tab2[] = {1, 2, 3, 4, 5, 6};
    cout<<"Przed odwroceniem:"<<endl;
    wypisz(tab2, sizeof(tab2)/sizeof(tab2[0]));
    odwroc_tabele(tab2, sizeof(tab2)/sizeof(tab2[0]));
    cout<<"Po odwroceniu:"<<endl;
    wypisz(tab2, sizeof(tab2)/sizeof(tab2[0]));

    //ustaw indeks
    int tab3[] = {2, 3, 5, 6, 7, 8};
    cout<<"Przed ustawieniem:"<<endl;
    wypisz(tab3, sizeof(tab3)/sizeof(tab3[0]));
    ustaw_element(tab3, sizeof(tab3)/sizeof(tab3[0]), 2, 0);
    cout<<"Po ustawieniu:"<<endl;
    wypisz(tab3, sizeof(tab3)/sizeof(tab3[0]));

    //rozszerz
    size_t n=5;
    int* tab4=new int[n];
    tab4[0]=3; tab4[1]=2; tab4[2]=32; tab4[3]=5; tab4[4]=6;
    cout<<"Przed rozszerzeniem:"<<endl;
    wypisz(tab4, n);
    rozszerz(tab4, n, 10);
    cout<<"Po rozszerzeniu (rozmiar "<<n<<"):"<<endl;
    wypisz(tab4, n);
    delete[] tab4; 
    return 0;
}


