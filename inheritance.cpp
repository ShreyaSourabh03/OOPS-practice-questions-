#include<iostream>
using namespace std;
class A
{
    private:
    int feather;
    int bones;
    public :
     int muscles;
     int eye;
     
     A()
     {
        feather=0;
        bones=0;
        muscles=0;
        eye=0;
        cout<<"I am A ka constructor"<<endl;

     }
     void bird()
     {
        cout<<"Fly high"<<endl;
     }
     int setter(int bones)
     {
        this->bones=bones;
     }

    int getter()
    {
        return this->bones;
    }
};

//means B is child of A

class B: public A  // here 'public' is mode of inheriatnce hai
{
    private:
    string name;
    public:
    string classification;
    
    B( )
    {
        cout<<"I am B ka constructor"<<endl;
    }

    void birdie()
    {
        cout<<"Hello mama earth"<<endl;
    }

};

int main()
    {
        A obj;
        A *obj1=new A();
        obj.muscles=10;
        obj.setter(190);
        cout<<"Accessing bones from A--------->  "<< obj.getter()<<endl;
   //using getter-setter we can access the private data members of parent class using child ka object
   //B ke obj se a ka default constructor call hua h;
        B b_obj;
       b_obj.setter(45);
       cout<<"Accessing bones grom B ---------> "<<b_obj.getter()<<endl;


        b_obj.birdie();
   //using child ka object to access parent ka method
        b_obj.bird();


        return 0;


    }


