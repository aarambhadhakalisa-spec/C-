#include <iostream>
using namespace std;

class Student {
    private:
       int fee;

    public:
       void setFee(int f) {
        fee = f;
       }
       int getFee() {
        return fee;
       }
};

int main() {
    Student myObj;
    myObj.setFee(500000);
    cout << "Monthly fee: " << myObj.getFee();
    return 0;
}
