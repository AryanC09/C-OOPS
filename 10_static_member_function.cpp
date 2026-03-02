#include<bits/stdc++.h>
using namespace std;
class customer
{
    private:
        string name;
        int acc_num;
        int bal;
        static int private_total_customer_count;
        static int total_balance;
    public:
        static int public_total_customer_count;
        customer(string name,int acc_num,int bal)
        {
            this->name=name;
            this->acc_num=acc_num;
            this->bal=bal;
            private_total_customer_count+=1;
            public_total_customer_count+=1;
            total_balance+=bal;
        }
        // void display_public_count() non_static_member function
        // {
        //     cout<<"Total value of public_total_customer_count -> "<<public_total_customer_count<<"\n";
        // }
        // void display_private_count() non static member function
        // {
        //     cout<<"Total value of private_total_customer_count -> "<<private_total_customer_count<<"\n";
        // }
        static void display_public_count()
        {
            cout<<"Total value of public_total_customer_count -> "<<public_total_customer_count<<"\n";
        }

        static void display_private_count()
        {
            cout<<"Total value of private_total_customer_count -> "<<private_total_customer_count<<"\n";
        }

        static void total_money()
        {
            cout<<total_balance<<"\n";
        }

        void deposit(int amount)
        {
            if(amount>0)
            {
                bal+=amount;
                total_balance+=amount;
            }
        }

        void withdraw(int amount)
        {
            if(bal>=amount)
            {
                bal-=amount;
                total_balance-=amount;
            }
        }

};
int customer::public_total_customer_count=0;// definition 
int customer::private_total_customer_count=0;
int customer::total_balance=0;
int main()
{
    customer::public_total_customer_count=5;// intialisation 
    customer a1("Aryan",1,100000000);
    customer a2("Mayank",2,1000000);
    customer a3("Avinaya",3,2000000);
    // 0 customer::display_public_count(); 0,1 are both wrong ways because the method used to acess static members are non-static methods that too not binded with any of the object
    // 1 customer::display_private_count();in order to acess static data members without binding non static member functions to the object static functions must be defined 
    customer::display_public_count();
    cout<<"\n";
    customer::display_private_count();
    a1.withdraw(9000);
    customer::total_money();
    return(0);
}