#include<iostream>
using namespace std ;

class A {
private:
    int data;
public:
    A(int val) : data(val) {}
    friend void showData(A obj);  // Declaration
};

void showData(A obj) {
    std::cout << "Data: " << obj.data << std::endl;
}

int main()
{
    A object(10);
    showData(object);
    return 0;
}