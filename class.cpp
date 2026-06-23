#include <iostream>
#include <string>
using namespace std;

class MyStudent {
public:
    string name;
    int roll;
    char grade;
    float percentage;
};

int main() {
    MyStudent student;

    student.name = "Aarambha";
    student.roll = 23;
    student.grade = 'A';
    student.percentage = 92.5;

    cout << "Name: " << student.name << "\n";
    cout << "Roll Number: " << student.roll << "\n";
    cout << "Grade: " << student.grade << "\n";
    cout << "Percentage: " << student.percentage << "%\n";

    return 0;
}