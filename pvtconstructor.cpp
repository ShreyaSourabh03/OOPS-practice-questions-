#include<iostream>
using namespace std ;
class A
{
   private :
      A()
      {
        cout<<"Constructor called "<<endl;
      }

   public :
    static A* updatedvalue(int a)
     {
        cout<<"The updated value is : "<<a<<endl;
     }

};
int main()
{
   A *ob= A::updatedvalue(10);

}