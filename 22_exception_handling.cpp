#include<iostream>
using namespace std;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int a,b,c;
    cin>>a>>b;
    try{
        if(b==0)
        throw "division by 0 is not possible";
        c=(a/b);
        cout<<c<<"\n";
    }
    catch(const char *e)
    {
        cout<<"Exception occured : "<<e<<"\n";
    }
    return(0);
}