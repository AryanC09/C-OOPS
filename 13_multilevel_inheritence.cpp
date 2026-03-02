#include<bits/stdc++.h>
using namespace std;

class Person 
{
    protected:
        string name;
    public:
        void intro()
        {
            cout<<"My name is -->"<<name<<"\n";
        }
};

class Employ : public Person
{
    protected:
        int salary;
    public:
        void income()
        {
            cout<<"Monthly salary is --> "<<salary<<"\n";
        }
};

class Manager : public Employ
{
    protected:
        string department;
    public:
        Manager(string name,int salary,string department)
        {
            this->name=name;
            this->salary=salary;
            this->department=department;
        }
        void dep()
        {
            cout<<"Department Managed is --> "<<department<<"\n";
        }
};

int main()
{
    Manager M("Aryan",100000000,"System Software");
    M.dep();
    M.income();
    M.intro();
    return(0);
}