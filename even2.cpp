#include <iostream>
using namespace std;

int main() {
    int i;
    i = 0;

    while (i <= 20) {
        if (i % 2 == 0) {
            cout << i << "\n";
        }

        i++;
    }

    return 0;
}