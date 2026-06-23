//An enum in C++ is a user-defined data type that contains a fixed set of named constants.

#include <iostream>
using namespace std;

enum Level {
    ADMIN,
    SUPERADMIN,
    USER
};

int main() {

    cout << "ADMIN = " << ADMIN << endl;
    cout << "SUPERADMIN = " << SUPERADMIN << endl;
    cout << "USER = " << USER << endl;

    return 0;
}