/*Inheritance allows a class, called a derived class, to inherit properties 
 from another class, known as the base class.
*/



#include <iostream>
using namespace std;
#include <string>


class Animal {
public:
    string name;

    void play() {
        cout << name << " is playing." << endl;
    }
};

class Dog : public Animal {
public:
    void fetch() {
        cout << name << " is fetching a ball!" << endl;
    }
};

class Owl : public Animal {
public:
    void hunt() {
        cout << name << " is hunting for food." << endl;
    }
};

class Cat : public Animal {
public:
    void purr() {
        cout << name << " is purring." << endl;
    }
};

int main() {
    Dog dog;
    Owl owl;
    Cat cat;

    dog.name = "Dog";
    dog.play();
    dog.fetch();

    cout << endl;

    owl.name = "Owl";
    owl.play();
    owl.hunt();

    cout << endl;

    cat.name = "Cat";
    cat.play();
    cat.purr();

    return 0;
}