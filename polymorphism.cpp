//Polymorphism in C++ allows us to reuse code by creating one function that's usable for multiple uses.

#include <iostream>
#include <string>
using namespace std;

// Base class
class Animal {
  public:
    void animalSound() {
      cout << "The animal makes a sound \n";
    }
};

// Derived class
class Pig : public Animal {
  public:
    void animalSound() {
      cout << "The pig says: Wee Wee \n";
    }
};

// Derived class
class Dog : public Animal {
  public:
    void animalSound() {
      cout << "The dog says: Bow Bow \n";
    }
};

class Cow : public Animal {
  public:
    void animalSound() {
      cout << "The Cow says: Mow Mow\n";
    }
};

class Duck : public Animal {
  public:
    void animalSound() {
      cout << "The Duck says: Quack Quack \n";
    }
};

int main() {
  Animal myAnimal;
  Pig myPig;
  Dog myDog;
  Cow myCow;
  Duck myDuck;

  myAnimal.animalSound();
  myPig.animalSound();
  myDog.animalSound();
  myCow.animalSound();
  myDuck.animalSound();
  return 0;
}