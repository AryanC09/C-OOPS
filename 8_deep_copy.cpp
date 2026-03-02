#include<bits/stdc++.h>
using namespace std;
class customer
{
    private:
        string name;
        int *data;
    public:
        customer(string name,int val)
        {
            this->name=name;
            data=new int(val);
        }
        customer(customer &other)
        {
            name=other.name;
            data=new int(*other.data);
        }
        void update( string b, int val)
        {
            name=b;
            *data=val;
        }
        void display()
        {
            cout<<"name = "<<name<<" data= "<<*data<<"\n";
        }
};
int main()
{
    customer a1("1",9);
    customer a2(a1);
    a1.display();
    a2.display();
    a2.update("2",10);
    //After update
    a1.display();
    a2.display();
    return(0);
}