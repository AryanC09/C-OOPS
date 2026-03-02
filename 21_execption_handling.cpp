#include<bits/stdc++.h>
using namespace std;

class Customer
{
    private:
        string name;
        int accountNumber;
        int balance;
    public:
        Customer(string name,int accountNumber,int balance)
        {
            this->name=name;
            this->accountNumber=accountNumber;
            this->balance=balance;
        }
        void credit(int amount)
        {
            if(amount>=0)
            balance+=amount;
            else
            throw "Amount can't be negative\n";
        }
        void withdraw(int amount)
        {
            if(amount<0)
            {
                throw "Negative amount can't be withdrawn\n";
            }
            else if(amount>balance)
            {
                throw "Inadequate balance\n";
            }
            else
            {
                balance-=amount;
                cout<<balance<<"rs withdrawn sucessfully ! \n";
            }
        }
};
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    Customer c1("Satyakam",1,1000),c2("sabir",2,5000);
    try{
        c1.credit(-1000);
        c2.withdraw(6000);
    }
    catch(const char *e)
    {
        cout<<"Exception Occured : "<<e<<"\n";
    }

    return(0);
}