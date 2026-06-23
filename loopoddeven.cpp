#include <iostream>
using namespace std;

int main() {
    for (int i = 0; i < 5; i++) {
        if (i % 2 == 0) {
            cout << "Even" "\n";
        } else {
            cout << i << "\n";
        }
    }

    return 0;
}