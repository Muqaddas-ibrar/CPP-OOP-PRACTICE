#include <iostream>
using namespace std;

class A {
public:
    A() {
        cout << "Base class constructor called" << endl;
    }
};

class B : public A {
public:
    B() {
        cout << "Derived class constructor called" << endl;
    }
};

int main() {
    B obj;
    return 0;
   

}

