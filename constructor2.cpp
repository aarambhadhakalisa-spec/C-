#include <iostream>
using namespace std;

class student {
    public:
       string name;
       char grade;
       int roll;
      
       student(string x, char y, int z); 
}; 


student::student(string x, char y, int z) {
    name = x;
    grade = y;
    roll = z;
}


int main() {

    student student1("Aarambha", 'A', 7);
    student student2("Prasidda", 'P', 34);

    cout << "Name: " << student1.name << " \n" << "Grade: " <<student1.grade << "\n" << "Roll number: " << student1.roll << "\n\n";
    cout << "Name: " << student2.name << "\n" << "Grade: " << student2.grade << "\n" << "Roll number: " << student2.roll << "\n";

    return 0;
}