#include<bits/stdc++.h>
#include<exception>
using namespace std;
class divisionByZero :public runtime_error
{
    public:
        divisionByZero(string msg):runtime_error(msg)
        {};
};
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int a,b,c;
    cin>>a>>b;
    try
    {
        if(b==0)
        throw divisionByZero("Dividing a number by zero is not possible ");
        cout<<a/b;
    }
    catch(divisionByZero &e)
    {
        cout<<"Exception Occured : "<<e.what()<<"\n";
    }
    catch(...)
    {
        cout<<"Exception Occured !\n";
    }

    return(0);
}