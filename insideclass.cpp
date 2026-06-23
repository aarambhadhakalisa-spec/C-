#include <iostream>
using namespace std;

class Car {
public:
    int speed(int maxSpeed) {
        return maxSpeed;
    }

    void showSpeed() {
        cout << speed(200) << endl;  
    }
};

int main() {
    Car c;
    c.showSpeed();

    return 0;
}