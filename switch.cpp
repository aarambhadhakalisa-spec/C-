#include <iostream>
using namespace std;

int main() {
    int marks;
    char grade;

    cout << "Enter percentage: ";
    cin >> marks;

    if (marks >= 90)
       grade = 'A';
    else if (marks >= 75)
       grade = 'B';
    else if (marks >= 50)
       grade = 'C';
    else
       grade = 'F';

    switch (grade) {
        case 'A':
          cout << "Grade A - Exellent!!" << endl;
           break;
    
        case 'B':
           cout << "Grade B - Good job!" << endl;
            break;
        
        case 'C':
            cout << "Grade C - Pass" << endl;
            break;
        
        case 'F':
            cout << "Grade F - Fail" << endl;
            break;
    }
    
    return 0;

}
