/*A friend function is a function that gives access to
 a class's private, and protected ebrs and turns it into public fo everyone*/


#include <iostream>
using namespace std;
#include <string>

class StudentAccount {
private :
    int salary; 

public:
    string name;
    void deposit(int amount) {
        salary = amount;
    }

    friend void displayPrivateSalary(StudentAccount account);
};

void displayPrivateSalary(StudentAccount account) {
    cout << "Salary: £" << account.salary << endl;
}

int main() {
    StudentAccount account;

    account.deposit(5000000);
    account.name = "Aarambha";
    cout << "Name: " << account.name << "\n";

    displayPrivateSalary(account); 

    return 0;
}