#include <iostream>
#include <string>
using namespace std;

class User {
    private:
        string username_, email_;
        static int count_;
    public:
        User(string username, string email) : username_(username), email_(email) {count_++;}
        ~User() {count_--;}
        void print() {cout<<username_<<endl<<email_<<endl;}
        static int getCount() {return count_;} 
};
int User::count_=0;

int main() {
    cout<<"Poczatkowa liczba uzytkownikow: "<<User::getCount()<<endl;

    User u1("jan_kowalski", "jan@poczta.pl");
    User u2("anna_nowak", "anna@poczta.pl");
    
    cout<<"Po utworzeniu u1 i u2: "<<User::getCount()<<endl;

    {
        cout<<"Wejscie do bloku lokalnego"<<endl;
        User u3("temp_user", "temp@poczta.pl");
        u3.print();
        cout<<"Liczba wewnatrz bloku: "<<User::getCount()<<endl;
        cout<<"Wyjscie z bloku (usuwanie u3)"<<endl;
    }

    cout<<"Po wyjsciu z bloku: "<<User::getCount()<<endl;

    User* u4=new User("dynamiczny", "dyn@poczta.pl");
    cout<<"Po utworzeniu dynamicznego u4: "<<User::getCount()<<endl;
    
    delete u4;
    cout<<"Po usunieciu u4: "<<User::getCount()<<endl;

    return 0;
}