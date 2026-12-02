#include <iostream>
#include <string>
#include <algorithm>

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

int main() {
    Student s1{"Jan", "Kowalski", 3, 4.5};
    cout<<"Student: "<<s1.imie<<" "<<s1.nazwisko<<" ,rok: "<<s1.rok_studiow<<" ,srednia: "<<s1.srednia<<endl;
    cin>>s1.imie>>s1.nazwisko>>s1.rok_studiow>>s1.srednia;
    cout<<"Student: "<<s1.imie<<" "<<s1.nazwisko<<" ,rok: "<<s1.rok_studiow<<" ,srednia: "<<s1.srednia<<endl;
    Student grupa[3];

    for (int i=0; i<3; i++) {
        cout << "Podaj dane studenta " << i+1 << ": ";
        cin >> grupa[i].imie >> grupa[i].nazwisko >> grupa[i].rok_studiow >> grupa[i].srednia;
        grupa[i].status = Aktywny;
    }

    cout << endl;
    for (int i=0; i<3; i++) {
        wypisz(grupa[i]);
    }

    return 0;
}