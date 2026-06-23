#include <iostream>
using namespace std;

enum level{
    LOW,
    MEDIUM,
    HIGH,
};

int main() {
    enum level myVAr = LOW;
    enum level myVAr1 = MEDIUM;
    enum level myVAr2 = HIGH;
    cout << myVAr << "\n";
    cout << myVAr1 <<"\n";
    cout << myVAr2; 
    return 0;
}