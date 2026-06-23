#include <iostream>
using namespace std;

int main() {
    int num;

    cout <<"Enter a number: ";
    cin >> num;

    if (num >= 0) {
        if (num == 0) {
            cout << "Zero";
        } else {
            cout << "Positive number";
          }
        } else {
            cout << "Negative number";
        }
        return 0;
    }