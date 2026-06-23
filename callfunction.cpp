#include <iostream>
using namespace std;

void add(int a, int b) {
    cout << "Addition: " << a + b << endl;
}

void subtraction(int a, int b) {
    cout << "Subtraction: " << a - b << endl;
}

void multiplication(int a, int b) {
    cout << "Product: " << a * b << endl;
}

void divide(int a, int b) {
    if (b != 0)
        cout << "Division: " << a / b << endl;
    else
        cout << "Cannot divide by zero" << endl;
}

int main() {
    int x = 10, y = 5;
    add(x, y);
    subtraction(x, y);
    multiplication(x, y);
    divide(x, y);

    return 0;
}

