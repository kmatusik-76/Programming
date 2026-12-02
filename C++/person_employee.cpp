#include <string>
#include <iostream>

using namespace std;

class Person{
    private:
        string name_;
        string surname_;
    public:
        Person(string name, string surname):name_(name),surname_(surname){}
        
        void print(){
            cout<<"Imie: "<<name_<<endl;
            cout<<"Nazwisko: "<<surname_<<endl;
        }

        string getFullName(){
            return name_+" "+surname_;
        }
};

class Employee : public Person{
    private:
        int salary_;
    public:
        Employee(string name, string surname, int salary) : Person(name, surname){
            salary_ = salary;
        }
        void print(){
            Person::print(); 
            cout<<"Pensja: "<<salary_<<endl;
        }
};

int main() {
    Person p1("Jan", "Kowalski");
    p1.print();
    cout<<"Imie i nazwisko: "<<p1.getFullName()<<endl;

    Employee e1("Anna", "Nowak", 5000);
    e1.print();
    cout<<"Imie i nazwisko: "<<e1.getFullName()<<endl;

    return 0;
}