#include <iostream>
#include <string>
using namespace std;

void myFunction(string fname, int age, float percentage, int roll) {
    cout << fname << " is " << age << " years old, scored " << percentage << "% and is roll number " << roll << endl;
}

int main() {
    myFunction("Aarambha", 13, 80, 8);

    return 0;
}