//A default parameter gives a value automatically if no argument is passed.
#include <iostream>
using namespace std;

void greet(string name = "Guest") {
    cout << "Hello " << name << endl;
}

int main() {
    greet();
    greet("John");
    return 0;
}