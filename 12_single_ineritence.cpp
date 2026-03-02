#include<bits/stdc++.h>
using namespace std;

class Human
{
    protected:
        string name;
        int age;
    public:
        ~///Human()
        {
            cout<<"Hello I am human\n";
        }
        // Human(string name,int age)
        // {
        //     this->name=name;
        //     this->age=age;
        // }
        void identity()
        {
            cout<<"I am Pure Conciousness\n";
        }
};

class Student : public Human
{
    private:
        int roll_no;
        int course_Fee;

    public:
        //-------This one way of creating Student Object----------

        // It only works if the parent class constructor is not created

        // Student(string name,int age,int roll_no,int course_Fee)
        // {
        //     this->name=name;
        //     this->age=age;
        //     this->roll_no=roll_no;
        //     this->course_Fee=course_Fee;
        // }

        //-------Other way of creating Student Object-------
        // Student(string name,int age,int roll_no,int course_Fee): Human(name,age)
        // {
        //     this->roll_no=roll_no;
        //     this->course_Fee=course_Fee;
        // }
        void display()
        {
            cout<<"StudentName--> "<<name<<"\nStudentAge-->"<<age<<"\nStudentRollno-->"<<roll_no<<"\nCourseFee-->"<<course_Fee<<"\n";
        }
        ~Student()
        {
            cout<<"Hello I am student\n";
        }
};
int main()
{
    //Student A1("Aryan Chandel",21,11,60500);
    Student A1;
    //A1.display();
    return(0);
}