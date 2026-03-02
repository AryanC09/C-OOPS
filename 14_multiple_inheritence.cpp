#include<bits/stdc++.h>
using namespace std;

class Engineer
{
    protected:
        string specialisation;
    public:
        Engineer()
        {
            cout<<"Hello I am engineer constructor \n";
        }
        void major()
        {
            cout<<"I have specialisation in --> "<<specialisation;
        }
        ~Engineer()
        {
            cout<<"Hello I am engineer destructor \n";
        }
};

class Youtuber
{
    protected:
        int subscriber;
    public:
        Youtuber()
        {
            cout<<"Hello I am constructor Youtuber\n";
        }
        void subscriberBase()
        {
            cout<<"Count of Subscriber is --> "<<subscriber;
        }
        ~Youtuber()
        {
            cout<<"Hello I am destructor Youtuber\n";
        }
};

class codeTeacher : public Engineer,public Youtuber
{
    protected:
        string name;
    
    public:
        codeTeacher()
        {
            cout<<"Hello I am Constructor CodeTeacher\n";
        }
        codeTeacher(string name,string specialisation,int subscriber)
        {
            this->name=name;
            this->specialisation=specialisation;
            this->subscriber=subscriber;
        }
        void intro()
        {
            cout<<"My name is --> "<<name<<"\n";
        }
        ~codeTeacher()
        {
            cout<<"Hello I am destructor CodeTeacher\n";
        }
};
int main()
{
    codeTeacher A;
}