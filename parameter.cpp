#include <iostream>
using namespace std;

void mySub(int a, int b, int c) {;
    int sub = a - b - c;
    cout << "Subtraction is:" << sub << endl;
}

int main() {
    mySub(3, 3, 0);
    mySub(19, 9, 7);

    return 0;
}