#include <iostream>
#include <string>
using namespace std;

int suma(int a, int b)
{
    return a+b;
}

int suma(int a, int b, int c)
{
    return a+b+c;
}

double suma(double a, double b)
{
    return a+b;
}

void zamien(int& a, int& b)
{
    cout<<"Przed zmiana: a="<<a<<", b="<<b<<endl;
    int temp=a;
    a=b;
    b=temp;
    cout<<"Po zmianie: a="<<a<<", b="<<b<<endl;
}

void zamien(double& a, double& b)
{
    cout<<"Przed zmiana: a="<<a<<", b="<<b<<endl;
    double temp=a;
    a=b;
    b=temp;
    cout<<"Po zmianie: a="<<a<<", b="<<b<<endl;
}

int maksimum(int a, int b)
{
    return a > b ? a : b;
}

double maksimum(double a, double b)
{
    return a > b ? a : b;
}

string maksimum(string a, string b)
{
    return a > b ? a : b;
}

int main()
{
    cout<<"Int: "<<suma(2,3)<<endl;
    cout<<"Int: "<<suma(1,2,3)<<endl;
    cout<<"Double: "<<suma(2.5,3.5)<<endl;
    int x=10;
    int y=20;
    cout<<"Zamiana intów:"<<endl;
    zamien(x,y);

    double da=1.5;
    double db=9.9;
    cout<<"Zamiana doubli:"<<endl;
    zamien(da,db);

    cout<<"Int: "<<maksimum(10,20)<<endl;
    cout<<"Double: "<<maksimum(3.14,2.72)<<endl;
    
    string s1="Alfabetyczny";
    string s2="Zebra";
    cout<<"Maksymalny string: "<<maksimum(s1,s2)<<endl;

    return 0;
}