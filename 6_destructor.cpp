#include<bits/stdc++.h>
using namespace std;
class Customer
{
    private:
    string name;
    int data;
    public:
    // PARAMETERISED CONSTRUCTOR
    Customer(string name,int b)
    {
        this->name=name;
        data=b;
        cout<<"Constructor function is being called for name "<<name<<" is called"<<"\n";
        // constructor function is being called in order the object are created
    }
    // DESTRUCTOR
    ~Customer()
    {
        // release the memory taken dynamically 
        cout<<"Destructor function for name -> "<<name<<" being called \n";
        // destructor functions are called in the reverse order i.e destructor for last created element is called first
        // destructor for the second last object is then called
        // desctructor for the third last object is then created and so on 
    }
};
int main()
{
    Customer a1("1",120),a2("2",130),a3("3",150);
    Customer *a4=new Customer("4",200);// destructor by default do not release the memory  dynamically allocated for the objects
    cout<<"size of customer is as follow -> "<<sizeof(a1)<<"\n";
     delete a4;
    return(0);
}