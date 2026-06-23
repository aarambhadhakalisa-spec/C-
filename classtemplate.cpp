#include <iostream>
using namespace std;

template <typename T>
class Student {
    public:
    T roll;
    Student(T r) {
        roll = r;
    }
    void show() {
        cout << "Roll number: " << roll <<  "\n";
    }
};

int main() {
    Student<int> intStudent(12);
    Student<string> strStudent("Twelve");
    
    intStudent.show();
    strStudent.show();
    return 0;
}

