#include<iostream>
using namespace std;

class A
{
public : 
   int age;
   int weight;

   A()
   {
      age=0;
      weight=0;
      cout<<"Class A constructor called"<<endl;
   }
};
class B
{
public : 
   int age;
   int weight;

   B(int age ,int weight)
   {
      this->age=age;
      this->weight =weight;
      cout<<"Class B constructor called"<<endl;
   }
};

int main()
{
    A ob; // default constructor
    B obj(24,75); //parameterized constructor
    return 0;

}