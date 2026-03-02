#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll space=1e9;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    try
    {
        int *p=new int[space];
        cout<<"Memory allocation sucessful \n";
        delete []p;
    }
    catch(const exception &e)
    {
        cout<<"Exception Occured : "<<e.what()<<"\n";
    }
    return(0);
}