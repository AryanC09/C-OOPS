#include<bits/stdc++.h>
using namespace std;
class customer
{
    private:
        string name;
        int *data;
    public:
        customer(string name,int b)
        {
            this->name=name;
            data=new int(b);
        }  
        void display()
        {
            cout<<"name-> "<<name<<" data-> "<<(*data)<<"\n";
        }  
        void updatedata(string b,int value)
        {
            name=b;
            *data=value;
        }
};
int main()
{
    customer a1("1",29);
    customer a2(a1);
    a1.display();
    a2.display();
    a2.updatedata("2",30);
    a1.display();
    a2.display();
    return(0);

}