#include <iostream>
#include <string>
using namespace std;

class BankAccount{
    private:
        string ownerName;
        double balance;
    public:
        BankAccount(string name, double entry);
        void deposit(double amount);
        bool withdraw(double amount);
        void print();
        ~BankAccount();
};

BankAccount::BankAccount(string name, double entry) : ownerName(name), balance(entry) {}

void BankAccount::deposit(double amount) {
    if (amount>0) {
        balance += amount;
    }
}

bool BankAccount::withdraw(double amount) {
    if (amount>0 && balance>=amount) {
        balance-=amount;
        return true;
    }
    return false;
}

void BankAccount::print() {
    cout<<ownerName<<" "<<balance<<endl;
}

BankAccount::~BankAccount() {
    cout<<"Konto "<<ownerName<<" zamkniete"<<endl;
}

int main() {
    BankAccount acc1("Jarek", 10);
    acc1.deposit(200);
    acc1.print();
    acc1.withdraw(50);
    acc1.print();

    BankAccount acc2("Maciek", 0);
    acc2.withdraw(50);
    acc2.print();
    return 0;
}







