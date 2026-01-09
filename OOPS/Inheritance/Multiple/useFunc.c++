#include <iostream>
using namespace std;

class Student
{
    public:
    int id;

    Student()
    {
        id = 0;
    }
     
    void getID()
    {
        cout << "Enter ID of the Student : ";
        cin >> id;
        // cout << "ID of the Student is: "<<id<<endl;
    }
};

class Sports
{
    public:
    int Marks;
    string type;

    Sports()
    {
        Marks = 0;
        type = "";
    }

    void getSportsDetails()
    {
        cout << "Enter Marks then Type of the Sport  he Play: ";
        cin >> Marks >> type;
        // cout << "Marks of the Sport is: "<<Marks<<endl;
        // cout << "Type of the Sport is: "<<type<<endl;
    }
};

class Results : public Sports, public Student // Note the order
{
public:
    void getData()
    {
        getID();
        getSportsDetails();
    }
    void display()
    {
        cout << "Unique ID of the Student is: "<<id << "; Type of Sport he is playing is: " << type << "; Grade he got is: "<<Marks<<endl;
    }
};

int main()
{
    Results r;
    r.getData();
    r.display();
    return 0;
}