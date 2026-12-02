#include <iostream>
#include <string>
#include <array>
using namespace std;

void ustaw_na_zero1(int x){
    x=0;
}

void ustaw_na_zero2(int *x){
    *x=0;
}

void ustaw_na_zero3(int& x){
    x=0;
}

void podwoj_wartosci(int* arr){
    int* ptr = arr;
    for (int i=0; i<5; i++)
    {
        *(ptr+i)*=2;
    }
}

void podwoj_wartosci2(array<int, 5>& arr)
{
    for (auto &elem : arr) elem*=2;
}

void zamien(int& a, int& b){
    int tmp = a;
    a = b;
    b = tmp;
}

struct Osoba{
    string imie;
    int wiek;
};

void postarzej(Osoba& o){
    o.wiek++;
}

bool znajdz_element(const int* t, int rozmiar, int szukana, int& indeks)
{
    bool znaleziono=false;
    const int* ptr=t;
    for (int i=0; i<rozmiar; i++)
    {
        if (*(ptr+i)==szukana){
            znaleziono=true;
            indeks=i;
            break;
        }
    }
    return znaleziono;
}

int main(){
    //cwiczenie 1
    int liczba1=5;
    ustaw_na_zero1(liczba1);
    cout<<liczba1<<endl; 
    int liczba2=6;
    ustaw_na_zero2(&liczba2);
    cout<<liczba2<<endl; 
    int liczba3=7;
    ustaw_na_zero3(liczba3);
    cout<<liczba3<<endl; 

    //cwiczenie 2
    int t[5]={1,2,3,4,5};
    podwoj_wartosci(t);
    for(int elem:t) cout<<elem<<" ";
    cout<<endl;

    //wersja 2
    array<int,5> t_std={1,2,3,4,5};
    podwoj_wartosci2(t_std);
    for(int elem:t_std) cout<<elem<<" ";
    cout<<endl;

    //cwiczenie 3
    int x=5;
    int y=6;
    zamien(x,y);
    cout<<"x i y po zmianie: "<<x<<" "<<y<<endl;

    //cwiczenie 4
    Osoba o1={"Janek",41};
    postarzej(o1);
    cout<<o1.imie<<" ma teraz "<<o1.wiek<<" lat"<<endl;

    //cwiczenie 5
    int idx;
    if(znajdz_element(t,5,4,idx)){
        cout<<"Znaleziono na indeksie: "<<idx<<endl;
    }

    return 0;
}