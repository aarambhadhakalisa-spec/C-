#include <iostream>
#include <string>
using namespace std;

int main() {
    string name = "Aarambha Dhakal";
    string *ptr = &name;
    cout << name << "\n";
    cout << ptr << "\n";

    int roll = 1;
    int *ptr2 = &roll;
    cout << roll << "\n";
    cout << ptr2 << "\n";

    return 0;
}