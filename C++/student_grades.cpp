#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Student {
private:
    string name;
    vector<int> grades;
public:
    string getName() const {return name;} 
    Student(string n);
    void addGrade(int grade);
    double average() const;
    void print() const;
    ~Student();
};

Student::Student(string n):name(n) {}

Student::~Student() {
    cout<<"Student "<<name<<" usuniety"<<endl;
}

void Student::addGrade(int grade) {
    if (grade>=2&&grade<=5) grades.push_back(grade);
}

double Student::average() const {
    if (grades.empty()) return 0; 
    double suma=0;
    for (int g:grades) {
        suma+=g;
    }
    return suma/grades.size();
}

void Student::print() const {
    cout<<"Imie: "<<name<<" srednia: "<<average()<<endl;
}

int main() {
    Student* tab[3]={new Student("Konrad"), new Student("Maciek"), new Student("Piotrek")};
    
    tab[0]->addGrade(5);
    tab[0]->addGrade(5);
    tab[1]->addGrade(4);
    tab[1]->addGrade(5);
    tab[2]->addGrade(3);
    tab[2]->addGrade(4);

    for (int i=0;i<3;i++) {
        tab[i]->print();
    }

    double max_avg=0;
    string max_name="";
    
    for (int i=0;i<3;i++) {
        if (tab[i]->average()>max_avg) {
            max_avg=tab[i]->average();
            max_name=tab[i]->getName();
        }
    }
    
    cout<<"Najlepszy student: "<<max_name<<endl;
    for (int i=0;i<3;i++) {
        delete tab[i];
    }

    return 0;
}