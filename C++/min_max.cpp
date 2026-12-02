#include <iostream>
using namespace std;

enum StatusStudenta {
    Aktywny,
    Absolwent,
    Urlopowany,
    Skreslony
};

struct Student {
    string imie;
    string nazwisko;
    int rok_studiow;
    float srednia;
    StatusStudenta status;
};

double srednia(double a, double b)
{
    return (a+b)/2.0;
}

void witaj() {
    cout<<"Czesc! To jest funkcja witaj()."<<endl;
}

void ustawNaZero(int x)
{
    x=0;
    cout<<"Wewnatrz: "<<x<<endl;
}

void wypisz(const Student& s) {
    string statusOpis;
    switch (s.status) {
        case Aktywny: 
            statusOpis = "Aktywny";
            break;
        case Absolwent:
            statusOpis = "Absolwent";
            break;
        case Urlopowany:
            statusOpis = "Urlopowany";
            break;
        case Skreslony:
            statusOpis = "Skreslony";
            break;
    }

    cout << "Student: " << s.imie << " " << s.nazwisko 
         << ", rok: " << s.rok_studiow 
         << ", srednia: " << s.srednia 
         << ", status: " << statusOpis << endl;
}

int min(int a, int b)
{
    if (a<b) return a;
    else return b;
}

int max(int a, int b)
{
    if (a>b) return a;
    else return b;
}

int main()
{
    witaj();
    cout<<"Podaj dwie liczby: "<<endl;
    double x,y;
    cin>>x>>y;
    int t=5;
    ustawNaZero(t);
    cout<<"Na zewnatrz: "<<t<<endl;
    cout<<"Podaj dwie liczby: "<<endl;
    int x1, y1;
    cin>>x1>>y1;
    cout<<"Najwieksza: "<<max(x1, y1)<<endl;
    cout<<"Najmniejsza: "<<min(x1, y1)<<endl;
    return 0;
}