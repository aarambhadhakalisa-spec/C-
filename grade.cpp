#include <iostream>
using namespace std;

int main() {
    string name;
    int subject1, subject2, subject3;
    float total, avragePercentage;
    char grade;

    cout << "Enter Student name: ";
    cin >> name;

    cout << "Enter Subject 1(Science) Marks: ";
    cin >> subject1;

    cout << "Enter Subject 2(English) Marks: ";
    cin >> subject2;

    cout << "Enter Subject 3(Maths) Marks: ";
    cin >> subject3;

    total = subject1 + subject2 + subject3;
    avragePercentage = total / 3;

    if (avragePercentage >= 90)
        grade = 'A';

    else if (avragePercentage >=75)
         grade = 'B';

    else if (avragePercentage >= 60)
         grade = 'C';
    
    else if (avragePercentage >= 50)
         grade = 'D';

    else 
        grade = 'F';

    cout << "/n       Student Report       " << endl;
    cout << "Student Name: " << name << endl;
    cout << "Total Marks: " << total << "/ 300" << endl;
    cout << "Percentage: " << avragePercentage << "%" << endl;
    cout << "Grade: " << grade << endl;

    return 0;
         

}
