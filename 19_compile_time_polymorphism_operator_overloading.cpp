#include<bits/stdc++.h>
using namespace std;
class Complex
{
    private:
        int real;
        int img;
    public:
        Complex()
        {

        }
        Complex(int real,int img)
        {
            this->real=real;
            this->img=img;
        }
        Complex operator+(Complex &c)
        {
            Complex ans;
            ans.real=real+c.real;
            ans.img=img+c.img;
            return(ans);
        }
        void display()
        {
            cout<<real<<" + i"<<img<<"\n";
        }
    
};
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    Complex C1(7,6),C2(3,4);
    Complex C3;
    C1<<C2; // this means C1.func(C2);
    C3.display();
    return(0);
}