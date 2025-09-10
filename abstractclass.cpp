#include<iostream>
using namespace std;
class Animal {
public:
    virtual void sound() = 0;     // Pure virtual function
    void sleep() {                // Concrete function
        cout << "Animal sleeping" << endl;
    }
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog barks" << endl;
    }
};

int main() {
    Animal* a = new Dog();
    a->sound();  // Dog barks
    a->sleep();  // Animal sleeping
    delete a;
}
