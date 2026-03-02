/*
    Applying virtual on the  class inherited class human by Engineer and Youtuber resolves the issue of ambiguity i.e

    both classes inherits methods and variables of [Human] class but CodeTeacher inherit from both Youtuber and Engineer wo whenever methods of human are called program counter get confused whethe it elongs to [Engineer] or the [Youtuber]  class
*/

#include<bits/stdc++.h>
using namespace std;
class Human
{
    public:
        string name="Aryan";
        void DisplayName()
        {
            cout<<"My name is --> "<<name;
        }
};

class Engineer :public virtual Human
{
    public:
        string specialisation="CSE";
        void field()
        {
            cout<<"I have a major in --> "<<specialisation<<"\n";
        }
};

class Youtuber :public virtual Human
{
    public:
        int subscribers=1000000;
        void SubsCount()
        {
            cout<<"Subscriber count is --> "<<subscribers<<"\n";
        }
};

class CodeTeacher : public Youtuber,public Engineer
{
    public:
        string  language="C++";
        void TaughtLanguage()
        {
            cout<<"language Taught is --> "<<language<<"\n";
        }
};
int main()
{
    CodeTeacher CT;
    CT.DisplayName();
    return(0);
}