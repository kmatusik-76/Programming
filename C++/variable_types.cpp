#include <iostream>
#include <string>

using namespace std;

int main(){
    string imie = "Konrad";
    int age=20;
    double pi=3.14;
    char litera='c';
    bool programowanie=true;
    cout<<imie<<endl<<age<<endl<<pi<<endl<<litera<<endl<<programowanie<<endl;
    //int x = "tekst"; <-- to nie przechodzi
    int a=5;
    int b{5};
    //int c{5.5}; <-- tu tez blad 
    auto liczba = 10;
    return 0;  
}