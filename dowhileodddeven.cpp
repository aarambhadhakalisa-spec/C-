// A `while` loop checks the condition before running the code inside it. If the condition is 
//false, the loop will not run at all. A `do-while` loop runs the code first and checks the condition 
//after that, so it will always run at least one time. The `while` loop is written as `while(condition)`, 
//and the `do-while` loop is written as `do { } while(condition);`.

#include <iostream>
using namespace std;

int main () {
    int num;

    do {
        cout << "Enter a number: ";
        cin >> num;

        if (num % 2 == 0) {
            cout << num << " is Even";
        } else {
            cout << num << " is Odd";
        }

    } while (false);

    return 0;
}