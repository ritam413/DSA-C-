// C++ Program to demonstrate the use of
// static data members
#include <iostream>
using namespace std;

// class definition
class A {
public:
    // static data member here
    static int x;
    A() { cout << "A's constructor called " <<x <<endl; }
};

// we cannot initialize the static data member inside the
// class due to class rules and the fact that we cannot
// assign it a value using constructor
int A::x = 2;

// Driver code
int main()
{
    // accessing the static data member using scope
    // resultion operator
    A a;
    cout << "Accessing static data member: " << A::x<< endl;
    A::x = 3;
    cout << "Changing static data memberin main: " << A::x<< endl;

    return 0;
}