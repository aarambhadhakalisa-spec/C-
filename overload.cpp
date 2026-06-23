#include <iostream>
using namespace std;

int prodFunc(int x, int y, int z) {
    return x * y;
}

double prodFunc(double x, double y) {
    return x * y;
}

int main() {
    int myNum1 = prodFunc(8, 5, 4);
    double myNum2 = prodFunc(4.3, 6.26);
    cout << "Int: " << myNum1 << "\n";
    cout << "Double: " << myNum2;
    return 0;
}

