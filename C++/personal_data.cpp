#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Dane {
    string imie;
    string nazwisko;
    string telefon;
    float srednia;
};

int main(){
    Dane p1;
    cout<<"Imie: ";
    getline(cin, p1.imie);
    cout<<"Nazwisko: ";
    getline(cin, p1.nazwisko);
    cout<<"Telefon: ";
    getline(cin, p1.telefon);
    cout<<"Srednia ocen: ";
    cin>>p1.srednia;
    cout<<"Srednia ocen: "<<fixed<<setprecision(2)<<p1.srednia<<endl;
    return 0;

}