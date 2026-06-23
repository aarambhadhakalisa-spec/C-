#include <iostream>
using namespace std;

void add(int a, int b, float c, float d) {
    cout << "Addition: " << a + b + c + d << endl;
}

void subtraction(int a, int b, float c, float d) {
    cout << "Subtraction: " << a - b - c - d << endl;
}

int main() {
    int w = 10, x = 5; 
    float y = 10.8, z = 20.78 ;
    add(w, x, y, z);
    subtraction(w, x, y, z);

    return 0;
}

