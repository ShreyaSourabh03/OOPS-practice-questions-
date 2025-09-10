#include<iostream>
using namespace std;

class A {
public:
    A(int x) {
         cout << "A constructor\n"; 
    }
};

class B : public A {
public:
    B(int x) : A(x) 
    {
         cout << "B constructor\n";
    }
};

int main()
{
    B ob(10); 
    return 0;
}
