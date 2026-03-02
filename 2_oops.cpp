#include<bits/stdc++.h>
using namespace std;
class student
{
    private:
    string name;
    string grade;
    int age;
    public:
    void set_name(string x)
    {
        name=x;
        return;
    }
    void set_grade(string y)
    {
        grade="A+";
        return;
    }
    void set_age(int z)
    {
        age=z;
        return;
    }
    void get_name()
    {

        cout<<name<<" ";
        return;
    }
    void get_grade()
    {
        cout<<grade<<" ";
        return;
    }
    void get_age()
    {
        cout<<age<<" ";
        return;
    }
};
int main()
{
    student s1;
    s1.set_age(21);
    s1.set_grade("A+");
    s1.set_name("Aryan");
    s1.get_name();
    s1.get_grade();
    s1.get_age();
}