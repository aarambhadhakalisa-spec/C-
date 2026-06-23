#include <iostream>
#include <string>
using namespace std;

struct Employee {
    string name;
    string department;
    float salary;
};

int main() {

    Employee emp1 = {"John", "HR", 30000};
    Employee emp2 = {"Alice", "IT", 60000};
    Employee emp3 = {"David", "Finance", 45000};

    cout << "Employee Details:\n";

    cout << "\nName: " << emp1.name;
    cout << "\nDepartment: " << emp1.department;
    cout << "\nSalary: " << emp1.salary << endl;

    cout << "\nName: " << emp2.name;
    cout << "\nDepartment: " << emp2.department;
    cout << "\nSalary: " << emp2.salary << endl;

    cout << "\nName: " << emp3.name;
    cout << "\nDepartment: " << emp3.department;
    cout << "\nSalary: " << emp3.salary << endl;

    cout << "\nEmployees with salary between 25000 and 50000:\n";

    if (emp1.salary >= 25000 && emp1.salary <= 50000)
        cout << emp1.name << endl;

    if (emp2.salary >= 25000 && emp2.salary <= 50000)
        cout << emp2.name << endl;

    if (emp3.salary >= 25000 && emp3.salary <= 50000)
        cout << emp3.name << endl;

    return 0;
}
