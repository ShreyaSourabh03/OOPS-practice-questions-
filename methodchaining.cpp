#include<iostream>
using namespace std;
class Box {
private:
    int length;
public:
    Box& setLength(int l) {
        this->length = l;
        return *this;   // return current object (not pointer)
    }

    void display() {
        std::cout << "Length: " << length << std::endl;
    }
};

int main() {
    Box b;
    b.setLength(5).display();  // Method chaining
}
