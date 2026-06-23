#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    void showResult() {
        cout << add(10, 5) << endl;
    }
};

int main() {
    Calculator c;
    c.showResult();

    return 0;
}