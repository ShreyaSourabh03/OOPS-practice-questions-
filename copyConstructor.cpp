#include<iostream>
using namespace std;
//concept of copy constructor
class Abc
{
    public:
    int a;
    int b;
    string h;

    public:
    void eat()
    {
        cout<<"Eating called";
    }

    void sleep()
    {
        cout<<"Sleeping called";
    }
};
int main()
{
    Abc obj1;
    obj1.a=10;
    obj1.b=120;
    obj1.h="shreya";
    //copy constructor----> to copy objects;

    //contents of obj1 gets copied to obj2. 
    Abc obj2=obj1;
    //changes in obj2 will not affect obj 1
    obj2.h="jerry";
    obj2.a=40;//obj1 me se jo value aaya tha ..that gets overridden 
    
    cout<<"Value of a is "<<obj2.a<<endl;
    cout<<"Value of a is "<<obj1.a<<endl;
    cout<<"Value of b is "<<obj2.b<<endl;
    cout<<"Value of h is "<<obj1.h<<endl;
    cout<<"Value of h is "<<obj2.h<<endl;

    return 0;



}