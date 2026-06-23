#include <iostream>
using namespace std;

void calculate(int &a, int &b)
{
    cout << "Multiplication = " << a * b << endl;

    if (b != 0)
        cout << "Division = " << a / b << endl;
    else
        cout << "cAnt divide by zero" << endl;
}

int main()
{
    int num1, num2;

    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    calculate(num1, num2);

    return 0;
}