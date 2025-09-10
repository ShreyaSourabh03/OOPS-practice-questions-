#include<iostream>
using namespace std ;


class Animal
{
   private:
     int weight;
   
     public :
        Animal()
        {
            weight=0;
        }

        void setweight(int weight)
        {
            this->weight = weight;
        }

        int getweight() const
        {
            return this->weight;
        }
        ~Animal(){}

 };




int main()
{
    Animal *ob=new Animal();
    ob->setweight(80);
    cout<<"My weight is : "<<ob->getweight()<<endl;
    return 0;
    
}