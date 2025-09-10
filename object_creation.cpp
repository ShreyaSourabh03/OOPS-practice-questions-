#include<iostream>
using namespace std ;

// class Animal
// {
//    public :
//        int speed ;
//     public :
//         void speak()
//         {
//             cout<<"Animal sounds "<<endl;
//         }
// };

// class Dog : public Animal
// {
// public :
//    void speak()
//    {
//        cout<<"Dog barks "<<endl;
//    }
// };

class Animal
{
   public :
       int speed ;
    public :
        virtual void speak()
        {
            cout<<"Animal sounds "<<endl;
        }
        void sounds()
        {
            cout<<"I am animal"<<endl;
        }
        ~Animal(){}

 };


class Dog : public Animal
{
public :
   void speak() override
   {
       cout<<"Dog barks "<<endl;
       
   }
   void speed()
   {
    cout<<"Dogs runs fast "<<endl;
   }
};


int main()
{
    Animal* ob=new Dog(); // after using virtual keyword only this binding occurs that parent ka object calls child ka function
    Animal *ob1=new Animal();
    Dog *ob2=new Dog();
    ob->speak();
    ob1->speak();
    ob2->speak();
    ob2->speed();
    ob2->sounds();//child object can call parent functions 
}