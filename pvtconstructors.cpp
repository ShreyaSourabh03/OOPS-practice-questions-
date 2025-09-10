#include <iostream>
using namespace std;

class Singleton {
private:
    static Singleton* instance;
    Singleton() {   // Private Constructor
        cout << "Constructor called\n";
    }

public:
    static Singleton* getInstance() {
        if (!instance)
            instance = new Singleton();
        return instance;
    }

    void display() {
        cout << "I am a Singleton instance\n";
    }
};

// Initialize static member
Singleton* Singleton::instance = nullptr;

int main() {
    Singleton* obj1 = Singleton::getInstance();
    Singleton* obj2 = Singleton::getInstance();

    obj1->display();

    cout << (obj1 == obj2) << endl;  // Output: 1 (true)
}
