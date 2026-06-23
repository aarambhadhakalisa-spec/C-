//A pointer is a variable that stores the memory address of another variable.

#include <iostream>
using namespace std;

int main() {
    int num = 10;

    // Pointer variable
    int *ptr = &num;

    cout << "Value of num: " << num << endl;
    cout << "Address of num: " << &num << endl;
    cout << "Pointer stores address: " << ptr << endl;
    cout << "Value using pointer: " << *ptr << endl;

    return 0;
}
