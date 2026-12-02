#include <iostream>
#include <memory>
#include <vector>
#include <string>
using namespace std;

class Person : public enable_shared_from_this<Person>{
    private:
        string name_;
        weak_ptr<Person> mentor_;
        vector<shared_ptr<Person>> mentees_;
    public:
        Person(string name) : name_(name) {cout<<"Stworzono obiekt "<<name_<<endl;}
        ~Person() {cout<<"Usunieto obiekt "<<name_<<endl;}
        void addMentee(shared_ptr<Person> p);
        void printRelations() const;
};

void Person::addMentee(shared_ptr<Person> p){
    mentees_.push_back(p);
    p->mentor_ = shared_from_this();
}

void Person::printRelations() const {
    cout<<"Obiekt "<<name_<<endl;
    if (auto m=mentor_.lock()) cout<<"Mentor: "<<m->name_<<endl;
    else {cout<<"Brak mentora"<<endl;}
    cout<<"Podopieczni:"<<endl;
    for (auto mentee : mentees_) cout<<mentee->name_<<" ";
    cout<<endl;
}

int main() {
    auto p1=make_shared<Person>("Szef");
    auto p2=make_shared<Person>("Pracownik");
    p1->addMentee(p2);
    p1->printRelations();
    p2->printRelations();

    return 0;
}