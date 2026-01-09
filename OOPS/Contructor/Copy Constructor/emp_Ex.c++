#include <iostream>
#include <string>
using namespace std;

class Employee
{
private:
    string name;
    double salary;
    int id=-1;
public:
    // Parameterized constructor
    Employee(string n, double s,int UniqueID)
    {
        name = n;
        salary = s;
        id = UniqueID;
        cout<<"Unique ID: "<<id<<endl;
        cout << "Parameterized constructor called.\n";
    }

    // Copy constructor
    Employee(const Employee &e)
    {
        name = e.name;
        salary = e.salary;
        cout << "Copy constructor called.\n";
    }

    // Member function to display employee details
    void display() const
    {
        cout << "Employee Name: " << name << endl;
        cout << "Salary: " << salary << endl;
        if(id==-1)
            cout<<"Unique ID: Not Available"<<endl;
        else
            cout<<"Unique ID: "<<id<<endl;
    }
};

int main()
{
    // Creating object using parameterized constructor
    Employee emp1("Ritam", 50000,1112);

    cout << "\nDetails of original employee:\n";
    emp1.display();

    // Creating object using copy constructor
    Employee emp2 = emp1;

    cout << "\nDetails of copied employee:\n";
    emp2.display();

    return 0;
}
