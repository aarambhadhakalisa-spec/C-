#include <iostream>
using namespace std;

int main() {
    int a, b;
    char op;

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter You choice for calculator (+, -, *, /): ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> b;

    if (op == '+') {
        cout << "Result = " << a + b;
    }
    else if (op == '-') {;
        cout << "Result =  " << a - b;
    }
    else if (op == '*') {;
        cout << "Result = " << a * b;
    }
    else if (op == '/') {
        if (b!= 0)
            cout << "Result = " << a/b;
        else 
            cout << "Error; Division by Zero";
    }
    else {
        cout << "Inavalid operator!";
    }

    return 0;

   
}