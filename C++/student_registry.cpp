#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

enum StatusStudenta {
    Aktywny,
    Absolwent,
    Skreslony
};

struct Student {
    string imie;
    string nazwisko;
    int rok_studiow;
    float srednia;
    StatusStudenta status;
};

void wypisz(const Student& s) {
    string statusOpis;
    switch (s.status) {
        case Aktywny: 
            statusOpis = "Aktywny";
            break;
        case Absolwent:
            statusOpis = "Absolwent";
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

Student wczytaj() {
    Student result;
    cout<<"Podaj dane studenta: "<<endl;
    cin >> result.imie >> result.nazwisko >> result.rok_studiow >> result.srednia;
    result.status=Aktywny;
    return result;
}

int main()
{
    Student grupa[3];

    for (int i=0; i<3; i++) {
        grupa[i]=wczytaj();
    }

    for(auto student : grupa)
    {
        wypisz(student);
    }
    return 0;
}
