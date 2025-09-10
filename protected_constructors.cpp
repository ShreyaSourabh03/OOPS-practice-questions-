#include<iostream>
using namespace std;
class Base {
//protected:
public:
    Base() {
        cout << "Base constructor\n";
    }
};

class Derived : public Base {
public:
    Derived() {
        cout << "Derived constructor\n";
    }
};

int main() {
    Derived d;  // ✅ This works!
}
