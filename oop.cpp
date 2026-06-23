#include <iostream>
using namespace std;

class Car {
public:
    void start() {   // member function
        cout << "Car started" << endl;
    }
};

int main() {
    Car c1;      // object creation
    c1.start();  // calling the function
    return 0;
}