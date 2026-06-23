#include <iostream>
using namespace std;

template <typename T>
T mul(T a, T b) {
    return a * b;
}

template <typename T>
T div(T a, T b) {
    return a / b;
}

int main() {
    cout << "Multiplication: " << mul<int>(6, 9) << "\n";
    cout << "Multiplication.2: " << mul<double>(9.56789, 4.4567) << "\n";
    cout << "Division: " << div<float>(4.0, 2.0) << "\n";

    return 0;
}