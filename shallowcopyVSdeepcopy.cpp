#include<iostream>
using namespace std ;

class Abc 
{
    public:
    int a ;
    int b ;
    int *p ;

    Abc(int x, int y, int z): a(x), b(y), p(new int(z)){ }
    

    //Shallow Copy Constructor
    //even if we don't define copy constructor compiler will create a default copy constructor for us that will do shallow copy
    Abc(const Abc &obj)
    {
        a = obj.a ;
        b = obj.b ;
        p = obj.p ;  // copying address
    }

    // Deep Copy Constructor
    // we are creating a new memory and copying the value
    // Abc(const Abc &obj)
    // {
    //     a = obj.a ;
    //     b = obj.b ;
    //     p = new int(*obj.p) ;  // creating new memory and copying value
    // }

    void display()
    {
        cout<<"a: "<<a<<endl;
        cout<<"b: "<<b<<endl;
        cout<<"*p: "<<*p<<endl;
        cout<<"p: "<<p<<endl;
    }

    ~Abc()
    {
        cout<<"Destructor called"<<endl;
        delete p ;
    }
};

int main()
{
    Abc ob(1,2,3);
    ob.display();
   //  Abc ob1(ob) ; // Copy Constructor called
    Abc ob2 = ob ; // Copy Constructor called
    ob2.display();
    //both ob and ob2 have same address of p in case of shallow copy
    //in case of deep copy both will have different address of p
   
    //double free error will come in case of shallow copy
    //because when ob and ob2 will be destroyed both will try to free the same memory


    Abc *ptr = new Abc(4,5,6);  //object initialized in heap
    ptr->display();
    Abc ob3 = *ptr ; // Copy Constructor called
    delete ptr ; //causes double free error in case of shallow copy but works fine in case of deep copy

    /* Double delete is undefined behavior (UB).The program may crash,Or may run fine,Or may corrupt memory silently,
       Or show weird/unpredictable outputs.*/
    ob3.display();

    return 0;
}