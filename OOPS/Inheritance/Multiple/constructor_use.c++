#include <iostream>
using namespace std;

class Student
{
    int id;

public:
    Student(int unique)
    {
        id = unique;
    }
};

class Sports
{
    int Marks;
    string Type;

public:
    Sports(string ty , int mr)
    {
        Marks = mr;
        Type = ty;
    }
};

class Results : public Sports, public Student // Note the order
{
public:
    Results(string nm , int marks , int un) : Sports(nm , marks) , Student(un)
    {
        cout << "Name of the Student is: "<<nm<<endl;
        cout << "Marks of the Student is: "<<marks<<endl;
        cout << "Unique ID of the Student is: "<<un<<endl;
    }
};

int main()
{
    Results r1("Rahul" , 98 , 1001);
    return 0;
}