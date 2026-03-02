#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
    string name;
    string grade;
    int roll_no;
};
int main()
{
    student *s1=new student;
    s1->name="Aryan";
    s1->grade="A+";
    s1->roll_no=21;
    cout<<s1->name<<" ";
    cout<<s1->grade<<" ";
    cout<<s1->roll_no<<" ";
    cout<<(*s1).name<<" ";
    return(0);
}