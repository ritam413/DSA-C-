#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;

class Cars
{
    int serailNumber;
    static int totalCars;
public:
    Cars(int sn)
    {
        serailNumber = sn;
        totalCars++;
    }

    void displayCar()const
    {
        cout<<"Car Added with Serial Number : "<<serailNumber<<endl;
    }
    static void totalCarsDisplay()
    {
        cout<<"Total Cars Present  : "<<totalCars<<endl;
        // i cant call a nonstatic data member from a static member method
        // cout << "Serial Number is: " << serailNumber << endl;
    }
};

int Cars::totalCars = 0;

int main()
{
    while(true)
    {
        int serialNumber;
        cout<<"Enter Serial Number : ";
        if(!(cin>>serialNumber))
        {
            cin.clear();
            cin.ignore(1000,'\n');
            cout<<"Invalid Input. Exiting..."<<endl;
            break;
        }

        Cars car(serialNumber);
        car.displayCar();
    }
    Cars::totalCarsDisplay();
}
