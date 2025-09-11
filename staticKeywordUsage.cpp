#include<iostream>
using namespace std;

class Test
{
    public:
    static int count ; // declaration of static data member

    Test()
    {
        count++ ;
    }

    static void display()
    {
        cout<<"Count: "<<count<<endl;
    }
};

int Test::count = 0; // definition and initialization of static data member

// Notes:
// static data member must be defined outside the class
// static data member is shared among all objects of the class
// static data member is initialized only once
// static data member can be accessed using class name also
// static data member can be accessed using object of the class
// static data member is not part of the object, it is part of the class
// static data member is stored in the static memory area
// static data member is initialized to 0 by default if not explicitly initialized

int main()
{
    Test t1, t2, t3 ;
    t1.display(); // Count: 3
    t2.display(); // Count: 3
    t3.display(); // Count: 3

    cout<<"Accessing static member using class name: "<<Test::count<<endl; // Accessing static member using class name

    Test::display(); // Accessing static member function using class name

    return 0;
}