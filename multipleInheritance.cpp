#include<iostream>
using namespace std;
class Animal {
public:
Animal()
{
    cout<<"Animal constru cslled "<<endl;
}
    void eat() { cout << "Eating...\n"; }
};

class Dog : public Animal {
public:
Dog()
{
    cout<<"Dog constru cslled "<<endl;
}
    void bark() { cout << "Barking...\n"; }
};

class Puppy : public Dog {
public:
Puppy()
{
    cout<<"Puppy constru cslled "<<endl;
}
    void weep() { cout << "Weeping...\n"; }
};

int main()
{
    Puppy ob;
    Animal obj;
   
    ob.bark();
    return 0;
}

