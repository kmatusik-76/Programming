#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int oceny[6]={5, 4, 3, 5, 4, 2};
    int ilosc = sizeof(oceny)/sizeof(oceny[0]);
    float suma = 0;
    oceny[6]=1;
    for (auto ocena : oceny)
    {
        suma+=ocena;
    }
    float srednia = suma/ilosc;
    cout<<"Srednia: "<<srednia<<endl;
    oceny[2]=5;
    cout<<"Po modyfikacji: "<<endl;
    for (auto ocena : oceny) {
        cout<<ocena<<" ";
    }
    cout<<endl;
    //zad 3.3 jest wczesnej
    double pomiary[4]={12.3, 15.7, 14.1, 13.9};
    int ilosc2 = sizeof(pomiary)/sizeof(pomiary[0]);
    float suma2 = 0;
    for (auto pomiar : pomiary)
    {
        suma2+=pomiar;
    }
    float srednia2 = suma2/ilosc2;
    float maksimum = *max_element(pomiary, pomiary+ilosc2);
    float minimum = *min_element(pomiary, pomiary+ilosc2);
    cout<<"Srednia pomiarow: "<<srednia2<<endl;
    cout<<"Najwieksza wartosc pomiarow: "<<maksimum<<endl;
    cout<<"Najmniejsza wartosc pomiarow: "<<minimum<<endl;
    return 0;
}