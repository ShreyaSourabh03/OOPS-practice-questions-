#include<iostream>
using namespace std;
//concept of public--->access specifier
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
    Abc obj;
    obj.a=10;
    obj.b=20;
    obj.h="Shreya";
    cout<<"Value of a is : "<<obj.a<<"\n"<<"Value of b is : "<<obj.b<<"\n"<<"Value of h is : "<<obj.h<<endl;
    cout<<"eat fn called :: "<<endl ;
    obj.eat();
    cout<<"\n"<<"sleep fn called :: "<<endl;
    obj.sleep();
    return 0;


}
