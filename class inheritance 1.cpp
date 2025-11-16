#include <iostream>
using namespace std;

class Person {
public:
    void display() {
        cout << "I am a person.\n";
    }
};

class Student : public Person {
public:
    void show() {
        cout << "I am a student.\n";
    }
};

class Graduate : public Student {
public:
    void print() {
        cout << "I am a graduate student.\n";
    }
};

int main() {
    Graduate g;
    g.display();
    g.show();
    g.print();
    return 0;
}

