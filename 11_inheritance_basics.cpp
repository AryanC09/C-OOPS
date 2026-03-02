#include<bits/stdc++.h>
using namespace std;

class Human
{
    private:
        string religion;
        string color;
    protected: // protected methods and variables cannot be used outside the class
        string name;
        int age,weight;
    public:
        int marks;
        void set(string name,int age,int weight)
        {
            this->name=name;
            this->age=age;
            this->weight=weight;
        }
        void get()
        {
            cout<<"name-->"<<name<<"\nage-->"<<age<<"\n weight-->"<<weight<<"\n";
        }
};

class Teacher: private Human
{
    int salary,emp_id;
};

class Student: protected Human
{
    int roll_no,fees;// by default private mode
    public:
    Student(string name,int age,int weight,int roll_no,int fees)
    {
        this->name=name;
        this->age=age;
        this->weight=weight;
        this->roll_no=roll_no;
        this->fees=fees;
    }
    void display()
    {
        cout<<"name--> "<<name<<"\nage--> "<<age<<"\nweight--> "<<weight<<"\nroll_no-->"<<roll_no<<"\nfees--> "<<fees;
    }
};

int main()
{
    //Student A;
    // A.fun("Aryan",21,75);
    // A.display();
    Human h;
    Student A("Aryan",21,75,50011,220000);
    A.display();
    // A.marks=10;
    h.marks=10;
    return(0);
}