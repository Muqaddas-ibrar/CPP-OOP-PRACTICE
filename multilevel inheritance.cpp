#include <iostream>
using namespace std;

class Animal {
public:
    void eat() {
        cout << "Animal eats food.\n";
    }
};

class Mammal : public Animal {
public:
    void walk() {
        cout << "Mammal walks.\n";
    }
};

class Dog : public Mammal {
public:
    void bark() {
        cout << "Dog barks.\n";
    }
};

int main() {
    Dog d;
    d.eat();
    d.walk();
    d.bark();
    return 0;
}

