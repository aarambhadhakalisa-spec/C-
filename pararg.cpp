/*Parameter
A parameter is a variable written in the function definition.
Argument
An argument is the actual value passed to the function when calling it.
*/

#include <iostream>
using namespace std;

void add(int a, int b) { 
    cout << a + b << endl;
}

int main() {
    add(5, 3);
    return 0;
}