#include <iostream>
using namespace std;

int main() {
    string name;
    int basicSalary, bonus, taxPercent, taxAmount, totalSalary;

    cout << "Enter Employee Name: ";
    cin >> name;

    cout << "Enter Basic Salary: ";
    cin >> basicSalary;

    cout << "Enter Bonus: ";
    cin >> bonus;

    cout << "Enter Tax Percentage: ";
    cin >> taxPercent;

    taxAmount = basicSalary * taxPercent / 100;
    totalSalary = basicSalary + bonus - taxAmount;

    cout << "\n     Salary Report      " << endl;
    cout << "Employee Name: " << name << endl;
    cout << "Basic Salary: $" << basicSalary << endl;
    cout << "Bonus: $" << bonus << endl;
    cout << "Tax (" << taxPercent << "%): $" << taxAmount << endl;
    cout << "Total Salary: $" << totalSalary << endl;

    return 0;
}