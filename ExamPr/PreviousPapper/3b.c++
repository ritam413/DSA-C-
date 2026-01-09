#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;


class Person
{
    int age;
    string name;
    public:
        Person(int a , string n)
        {
            age = a;
            name = n;
        }

        void getDetails()
        {
            cout<<"Name: "<<name<<", Age: "<<age<<endl;
        }
};

class Student: public Person
{
    int studentID;
    public:
        Student(int age , string na , int id):Person(id , na )
        {
            studentID = id;
        }

        void display()
        {
            getDetails();
            cout<<"Student ID: "<<studentID<<endl;
        }
}
