#include <iostream>
using namespace std;

int main(){
    int wynik = 1;
    int podstawa = 2;
    for (int i=1; i<=5; i++){
        wynik = wynik*podstawa;
        cout<<"Krok "<<i<<": "<<wynik<<endl;
    }
    return 0;
}
