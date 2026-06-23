#include <iostream>
using namespace std;

int main() {
    const float PI = 3.141;
    float diameter, area, perimeter, lenght, breadth;

    cout << "Enter diameter of the circle: ";
    cin >> diameter;

    perimeter = PI * diameter;

    cout << "Perimeter of cicrcle = " << perimeter << endl;

    cout << "Enter the lenght of the rectangle: ";
    cin >> lenght;

    cout << "Enter the breadth of the rectangle: ";
    cin >> breadth;

    area = lenght * breadth;
    
    cout << "Area of the rectangle = " << area << endl;

    return 0;

}

