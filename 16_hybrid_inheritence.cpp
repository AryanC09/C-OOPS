#include<bits/stdc++.h>
using namespace std;

class student
{
    public:
        void StudentName()
        {
            cout<<"I am a student\n";
        }
};

class male
{
    public:
        void Male()
        {
            cout<<"I am male\n";
        }
};

class female
{
    public:
        void Female()
        {
            cout<<"I am female\n";
        }
};

class boy: public student,public male
{
    public:
        void Boy()
        {
            cout<<"I am a Boy\n";
        }
};

class girl : public student,public female
{
    public:
        void Girl()
        {
            cout<<"I am a Girl\n";
        }
};
int main()
{
    girl G1;
    G1.Girl();
    G1.Female();
    return(0);
}