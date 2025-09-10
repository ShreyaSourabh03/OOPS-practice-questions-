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
        cout<<"Eating properly"<<endl;
    }

    void sleep()
    {
        cout<<"Sleeping early";
    }
};
int main()
{   
    //dynamic obj creation
    Abc *obj=new Abc();
    obj->a =10;
    obj->b=20;
    obj->h="Hey Shreya";
    cout<<"Value of a is : "<<obj->a<<"\n"<<"Value of b is : "<<obj->b<<"\n"<<"Value of h is : "<<obj->h<<endl;
   
    obj->eat();
   
    obj->sleep();
    return 0;

}