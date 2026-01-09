#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;

//! Write a C++ program to demonstrate the concept of operator overloading
// *class - Distance -> DistnacE in terms of FEET and INCHES. 
// *data members for feet and inches, 
// *member function => display -> distance in a proper format
// *Overload the + operator to add two Distance objects (sum of inches is correctly normalized)
// *Assumptions:
// *12 inches are equal to 1 foot.
// *ensure that any extra inches are converted into feet
// *distances to be added using a natural expression like d3 = d1 + d2


class Disatnce
{
    int feet , inches;

    public:
        Disatnce()
        {
            feet = 0;
            inches = 0;
        }
        void getDistance()
        {
            cout << "Enter feet : ";
            cin >> feet;
            cout << "Enter inches : ";
            cin >> inches;
        }
        

        Disatnce operator+(const Disatnce &d1 )
        {
            Disatnce d3;
            d3.inches = inches + d1.inches;
            d3.feet = feet + d1.feet + d3.inches / 12;
            d3.inches = d3.inches % 12;
            return d3;  
        }
        
        void display()
        {
            cout << "Distance is : ";
            cout << "" << feet <<"ft " << inches<<"inc";
        }
};



int main()
{
    Disatnce d1 , d2 , d3 ;
    d1.getDistance();
    d2.getDistance();
    d3 = d1 + d2;
    d3.display();
}