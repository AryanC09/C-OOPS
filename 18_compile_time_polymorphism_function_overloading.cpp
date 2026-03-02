#include<bits/stdc++.h>
using namespace std;
class Area{
    public:
    float calculateArea(int r)
    {
        return(3.14*r*r);
    }
    float calculateArea(int l,int b)
    {
        return(l*b);
    }
};
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    Area A1;
    cout<<A1.calculateArea(5)<<"\n";
    cout<<A1.calculateArea(5,6)<<"\n";
    return(0);
}