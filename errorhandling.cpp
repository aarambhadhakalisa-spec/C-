#include <iostream>
#include <string>
using namespace std;

int main() {
    string emplyoeeName = "Aarambha Dhakal";
    int salary = 250000;

    try {
        if (salary > 20000) {
            cout << "Emplloyee Name: " << emplyoeeName << endl;
            cout << "Salary: " << salary << endl;

        } else {
            throw salary;
        }
        
    }
    catch ( int smallSalary) {
        cout << "Access Denied: Your Salary is less than 20000." << endl;
    }

    return 0;
}

