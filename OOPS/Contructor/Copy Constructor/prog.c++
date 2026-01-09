#include <iostream>
using namespace std;
int count = 1 ;
int nCount = 1;
class Person
{

    // declaring private class data members
private:
    string name;
    int age;

public:
    Person(string person_name, int person_age)
    {
        cout << "Constructor for both name and age is called: "<<nCount++ << endl;
        name = person_name;
        age = person_age;
    }

    Person(const Person &obj)
    {
        cout << "Copy constructor is called: " <<count++ <<endl;
        name = obj.name;
        age = obj.age;
    }
    // display function to print the class data members value
    void display()
    {
        cout << "Name of current object: " << name << endl;
        cout << "Age of current object: " << age << endl;
        cout << endl;
    }
};
int main()
{
    // creating objects of class using parameterized constructor
    Person obj1("First person", 25);

    // printing class data members for first object
    obj1.display();

    // creating copy of the obj1
    Person obj2(obj1);
    obj2.display();

    Person obj3("third Person",10);
    obj1 = obj3;
    cout<<"Calling the first object: "<<endl;
    obj1.display();
    cout<<"Calling the third object: "<<endl;
    obj3.display();

    Person obj4("ritam",23);
    obj1 = obj4;
    cout<<"Calling the first object: "<<endl;
    obj1.display();
    cout<<"Calling the fourth object: "<<endl;
    obj4.display();

    cout<<"Calling the first object: "<<endl;
    obj1.display();
    // printing class data members for second object

    return 0;
}