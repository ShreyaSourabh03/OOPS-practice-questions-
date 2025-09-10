#include<iostream>
using namespace std;
//concepts : gtter & setter function , constructors-default and parameterized
class Abc
{
    int a;
    int b;
public:
    string h;

    
public: 
    Abc()
    {
        cout<<"I am constructor"<<endl;
    }
    Abc(string h)
    {
        this->h=h;
        cout<<"I am parameterized"<<endl;
    }
    void eat()
    {
        cout<<"Eating properly"<<endl;
    }

    void sleep()
    {
        cout<<"Sleeping early"<<endl;
    }
//getter function
int getValue()
{
    return this->a;
}
//setter function
int setValue(int a,int b)
{
this->a=a; 
this->b=b;//this keyword helps to refer to class ke andar vala data member
}

};


int main()
{   
    //constructor gets called automatically when object is created
    Abc *obj=new Abc();
    Abc b;
    
    Abc c("Hii Jerry");
    cout<<"string value is "<<c.h<<endl;

    //obj and b vale objects me string h ka koi value nai feed kra h...so prints nothing
    cout<<"string value is "<<b.h<<endl;
    cout<<"string value is "<<obj->h<<endl;


   //accesesing private members of class
   obj->setValue(10,5);
   cout<<"Value of a is : "<< obj->getValue();


    return 0;

}