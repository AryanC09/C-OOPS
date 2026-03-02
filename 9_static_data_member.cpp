#include<bits/stdc++.h>
using namespace std;
class customer{
    private:
        string name;
        int account_number;
        int balance;
        static int private_total_count; // This data variable is the attribute of the class or class member shared by all the objects created of the type class
    public:
        static int public_total_count;
        customer(string name,int account_number,int balance)
        {
            this->name=name;
            this->account_number=account_number;
            this->balance=balance;
            private_total_count+=1;
            public_total_count+=1;
        }
        void display_private_total_count()
        {
            cout<<"The value of the private_total_count is -> "<<private_total_count<<"\n"<<"The object for which it is called is "<<this->name<<"\n";
        }
        void display_public_total_count()
        {
            cout<<"The value of the public_total_count is ->"<<public_total_count<<"\n"<<"The  object on which this function was called is -> "<<this->name<<"\n";
        }
};
int customer::private_total_count=0;
int customer::public_total_count=5;// this is the definition of the public static data member 
int main()
{
     customer::public_total_count=0;// this is initalisation of the public static data member 
    customer a1("Aryan",1,1000000000);
    customer a2("Amrisht",2,100000);
    customer a3("Namish",3,100000);
    a1.display_private_total_count();
    a1.display_public_total_count();
    return(0);
}