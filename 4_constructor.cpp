#include<bits/stdc++.h>
using namespace std;
class customer
{
    public:
    string name;
    int account_number;
    int balance;
    int *roi;

    //DEFAULT CONSTRUCTOR
    customer()
    {
        // once constructor is being created compiler won't create it by itself ;
        cout<<"constructor function is called \n";
    }

    // PARAMETRISED CONSTRUCTOR
    customer(string a,int b,int c)
    {
        this->name=a;
        this->account_number=b;
        this->balance=c;
        roi=new int[100];// dynamicaly allocates a memory size of 100 for storing 100 array elements consecutively in the array conastructor is also used for requesting the resources required for the smooth running of code 
        // in the above example it can be seen that the constructor name are same but they differ in the arguments passed to them , then it is called constructor overloading
    }

    // COPY CONSTRUCTOR
    customer(customer &a)
    {
        name=a.name;
        account_number=a.account_number;
        balance=a.balance;
    }

    // INLINE CONSTRUCTOR
    //customer(string a,int b,int c):name(a),account_number(b),balance(b){};//inline constructor
        void display()
    {
        cout<<"name-> "<<name<<" account_number-> "<<account_number<<" balance-> "<<balance<<"\n";
    }

    
};
int main()
{
    customer *a1=new customer("Aryan",1234987,1000000);
    customer a2("Satyakam Tyagi",198273,129000);
    customer a3(a2);
    a3.display();
    cout<<a1->name<<" "<<a1->account_number<<" "<<a1->balance<<" ";//(this pointer points to the newest object created )
    return(0);
}