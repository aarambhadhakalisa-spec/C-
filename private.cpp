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

    void showSalary() {
        cout << "Salary: £" << salary << endl;
    }
};

int main() {
    StudentAccount account;


    account.deposit(5000000);
    account.showSalary();
    account.name = "Aarambha";
    cout << "Name: " << account.name << "\n";

    return 0;
}