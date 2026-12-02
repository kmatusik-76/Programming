#include <iostream>
using namespace std;

int main(){
    //cwiczenie 1

    int liczba;
    cout<<"Podaj liczbe: ";
    cin>>liczba;

    if (liczba % 2 == 0) cout << "Parzysta" << endl;
    else cout << "Nieparzysta" << endl;

    if (liczba > 0) cout << "Dodatnia" << endl;
    else if (liczba < 0) cout << "Ujemna" << endl;
    else cout << "Rowna zero" << endl;

    //cwiczenie 2

    for (int i=1; i<=20; i++)
    {
        if (i%3!=0) cout<<i<<" ";
    }
    cout<<endl;

    //cwiczenie 3

    int n;
    cin>>n;
    int suma=0;
    for (int i=1; i<=n; i++)
    {
        suma+=i;
    }
    cout<<"Suma od 1 do n: "<<suma<<endl;

    //cwiczenie 4

    string haslo;
    cout<<"Podaj haslo: ";
    cin>>haslo;
    while(haslo!="admin123"){
        cout<<"Podales bledne haslo. Sprobuj ponownie!"<<endl;
        cin>>haslo;
    }

    //cwiczenie 5
    
    string dzialanie;
    double x,y;
    double wynik;
    do {
        cout<<"Podaj dzialanie: ";
        cin>>dzialanie;
        if (dzialanie == "koniec") break; 
        cout<<"Podaj dwie liczby: ";
        cin>>x>>y;
        if (dzialanie=="+") {
            wynik=x+y;
            cout<<"Wynik: "<<wynik<<endl;
        } else if (dzialanie=="-") {
            wynik = x-y;
            cout<<"Wynik: "<< wynik<<endl;
        } else if (dzialanie=="*") {
            wynik=x*y;
            cout<<"Wynik: "<<wynik<<endl;
        } else if (dzialanie=="/") {
            wynik =x/y;
            cout<<"Wynik: "<<wynik<<endl;
        } else {
            cout << "Błędne działanie!" << endl;
        }

    } while (dzialanie != "koniec");
    return 0;
}