#include <iostream>
#include <string>
using namespace std;

class Address {
    private:
        string street_, zip_code_, city_, country_;
    public:
        Address(string street, string zip_code, string city, string country) : street_(street), zip_code_(zip_code), city_(city), country_(country) {}
        void print() {cout<<"Dane adresu:\n"<<street_<<endl<<zip_code_<<endl<<city_<<endl<<country_<<endl;}
};

class Company {
    private:
        string name_;
        int nip_;
        Address address_;
    public:
        Company(string name, int nip, Address a) : name_(name), nip_(nip), address_(a) {}
        void print() {cout<<"Dane firmy:\n"<<name_<<endl<<nip_<<endl; address_.print();}

};

int main() {
    Address adr1("ul. Dluga 5", "00-001", "Warszawa", "Polska");
    Address adr2("Main Street 10", "SW1A 1AA", "Londyn", "Wielka Brytania");
    Address adr3("Wall Street 11", "10005", "Nowy Jork", "USA");

    Company c1("Tech Solutions", 123456789, adr1);
    Company c2("Global Trade", 987654321, adr2);
    Company c3("Finance Corp", 555444333, adr3);

    cout<<"Zestawienie firm:"<<endl;
    c1.print();
    c2.print();
    c3.print();

    return 0;
}