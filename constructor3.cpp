//A constructor is a special member function of a class that is automatically called when an object is created. Its main purpose is to initialize the object's data members.

/*Characteristics of a Constructor
//It has the same name as the class.
//It does not have a return type (not even void).
//It is called automatically when an object is created.
//It is used to initialize data members.*/


#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int age;

    
    Student() {
        name = "John";
        age = 20;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main() {
    Student s1;  
    s1.display();

    return 0;
}

