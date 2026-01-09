#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;

class FareRate
{
public:
    double fare;
    FareRate() { fare = 0;}

    virtual double getFare()=0;

    void displayFare()
    {
        double fare = getFare();
        cout << "Fare: " << fare << endl;
    }

};

class Bus: public FareRate
{
    int distance;
public:
    Bus(double f,int s){ 
        fare = f;
        distance = s;
    }
    double getFare()override
    {
        return fare*distance;
    };

    void display()
    {
        cout << "--------------------- Bus ----------------------- " << endl;
        cout << "\tDistance: " << distance <<"Km"<< " Fare: "<< fare<< "/km"<<endl;
        displayFare();
    }
};

class Flight: public FareRate
{
    int distance ;
public:
    Flight(double f , int s)
    {
        fare = f;
        distance = s;
    }

    double getFare()override
    {
        return fare*distance;
    }

    void display()
    {
        cout << "--------------------- Flight ----------------------- " << endl;
        cout << "\tDistance: " << distance <<"Km"<< " Fare: "<< fare<< "/km"<<endl;
        displayFare();
    }
};

class Train: public FareRate
{
        int distance ;
public:
    Train(double f , int s)
    {
        fare = f;
        distance = s;
    }

    double getFare()override
    {
        return fare*distance;
    }

    void display()
    {
        cout << "--------------------- Train  ----------------------- " << endl;
        cout << "\tDistance: " << distance <<"Km"<< " Fare: "<< fare<< "/km"<<endl;
        displayFare();
    }
};

int main()
{
    Bus b(10,20);
    b.display();
    Flight f(1999,23.2);
    f.display();
    Train t(712,56);
    t.display();
    return 0;
}