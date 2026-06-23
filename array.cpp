#include <iostream>
using namespace std;

int main () {
    string name[5] = {"Prasidda", "Aarambha", "Aarav", "Samyog", "Sanskar"};
    cout << sizeof (name);

    cout << "\nForward Order: \n";
    for (int i = 0; i <5; i++){
      cout << name[i] << "\n";
    }

    cout << "\nBackward order: \n";
    for (int i = 4; i >= 0; i--){
        cout << name[i] << "\n";
    }

    return 0;
}