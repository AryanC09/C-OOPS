#include<bits/stdc++.h>
using namespace std;
class Human
{
    protected:
        string name;
        int age;
        int weight;
    public:
        Human()
        {
            cout<<"Hello I am Human class constructor\n";
        }
        ~Human()
        {
            cout<<"Hello I am Human class destructor\n";
        }
};

class Student : public Human
{
    protected:
        int rollNo;
        int courseFee;
    public:
        Student()
        {
            cout<<"Hello I am Student Class constructor\n";
        }
        ~Student()
        {
            cout<<"Hello I am Student Class destructor\n";
        }
};

class Teacher : public Human
{
    protected:
        int teacherId;
        int salary;
    public:
        Teacher()
        {
            cout<<"Hello I am Teacher class Constructor\n";
        }
        ~Teacher()
        {
            cout<<"Hello I am Teacher class destructor\n";
        }
};
int main()
{
    Teacher t1;
    Student S1;
    return(0);
}