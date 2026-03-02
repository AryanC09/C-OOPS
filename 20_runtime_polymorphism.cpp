/*
    THE DEFINITION OF THE PURE VIRTUAL FUNCTION MUST BE PROVIDED IN THE DERIVED CLASS NOT IN THE BASE CLASS
*/

#include<bits/stdc++.h>
using namespace std;

class Animal
{
    public:
        //virtual void speak()=0 ;// makes the class abstract as this is the pure virtual function,hence this class can't be instantiated 
        void speak()
        {
            cout<<"huhu\n";
        }
};

class Dog : public Animal
{
    public:
        void speak()
        {
            cout<<"Bark\n";
        }
};

class Cat: public Animal
{
    public:
        void speak()
        {
            cout<<"Meow\n";
        }
};
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    Animal *p=new Dog();
    p->speak();
    return(0);
}