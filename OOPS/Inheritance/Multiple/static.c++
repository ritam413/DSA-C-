#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Write a C++ program to simulate a Vehicle Management System using inheritance.
// Create a base class Vehicle : data members ->vehicleBrand,model,registration_number.
// Derive two classes, Car Truck, from the Vehicle
// Car class : data members like the number of passengers and fuel efficiency,
// Truck class :Truck class should include payload capacity ,  number of axles.
// Usestatic data member : Vehicle class : keep track of the total number of vehicle objects created.
// Implement dynamic memory allocation(new and delete) for storing the brand and model names.

// provide functionality to
//     add new vehicles,
//     display the details of all vehicles,
//     display the total count of vehicles created.
// Ensure proper use of constructors and destructors to manage resources efficiently,

class Vehicle
{
    string vehicleBrand;
    string model;
    string registration_number;

    

public:
static int vehicleCount;
    Vehicle(string brand, string mod, string reg_num)
    {
        vehicleBrand = brand;
        model = mod;
        registration_number = reg_num;
        vehicleCount++;
    }

    virtual void display()
    {
        cout << "Brand: " << vehicleBrand << ", Model: " << model << ", Registration Number: " << registration_number;
    }

    virtual ~Vehicle(){}
};

int Vehicle::vehicleCount = 0;

class Car :  public Vehicle
{
    int passengers;
    float fuelEfficiency;
    vector<Car> cars;

public:
    Car(string brand, string mod, string reg_num, int passCap, int fuelEff) : Vehicle(brand, mod, reg_num)
    {
        passengers = passCap;
        fuelEfficiency = fuelEff;
    }

    void display() override
    {
        Vehicle::display();
        cout << ", Passengers: " << passengers << ", Fuel Efficiency: " << fuelEfficiency << " km/l" << endl;
    }

    ~Car() {}
};

class Truck : public Vehicle
{
    int payloadCapacity;
    int numberOfAxles;

public:
    Truck(string brand, string mod, string reg_num, int payloadCap, int numAxles) : Vehicle(brand, mod, reg_num)
    {
        payloadCapacity = payloadCap;
        numberOfAxles = numAxles;
    }

    void display() override
    {
        Vehicle::display();
        cout << ", Payload Capacity: " << payloadCapacity << " tons, Number of Axles: " << numberOfAxles << endl;
    }

    ~Truck() {}
};

class ManagementSystem 
{
    vector<Vehicle*> vehicles;

public:
    ManagementSystem() {}
    inline void addVehicleCar(Car* v)
    {
        vehicles.push_back(v);
    }
    inline void addVehicleTruck(Truck* v)
    {
        vehicles.push_back(v);
    }

    void addVehicle()
    {
        while (true)
        {
            int choice;
            cout << "Select Vehicle Type to Add: " << endl;
            cout << "1. Car" << endl;
            cout << "2. Truck" << endl;
            cout << "3. Exit" << endl;
            cin >> choice;
            if (choice == 3)
                break;

            string brand, model, reg_num;
            
            cout << "Enter Car Details: " << endl;
            cout << "Brand: ";
            cin >> brand;
            cout << "Model: ";
            cin >> model;
            cout << "Registration Number: ";
            cin >> reg_num;

            if (choice == 2)
            {
                int payloadCap, numAxles;
                cout << "Payload Capacity: ";
                cin >> payloadCap;
                cout << "Number of Axles: ";
                cin >> numAxles;
                Truck* t = new Truck(brand, model, reg_num, payloadCap, numAxles);
                addVehicleTruck(t);
                t->display();
                cout << "Vehicle Added Successfully! "<< endl;
            }
            else if (choice == 1)
            {
                int passCap;
                float fuelEff;
                cout << "Passenger Capacity: ";
                if(!(cin >> passCap))
                {
                    cin.clear();
                    cin.ignore(1000,'\n');
                    cout << "Invalid Input for Passenger Capacity! Please enter a number." << endl;
                    continue;  
                }
                cout << "Fuel Efficiency: ";
                if(!(cin >> fuelEff))
                {
                    cin.clear();
                    cin.ignore(1000,'\n');
                    cout << "Invalid Input for  Fuel Efficiency! Please enter a DecimelNumber only." << endl;
                    continue;  
                }
                Car* c = new Car(brand, model, reg_num, passCap, fuelEff);
                addVehicleCar(c);
                c->display();
                cout << "Vehicle Added Successfully!"<< endl;
            }else
            {
                cout << "Invalid Choice!" << endl;
                continue;
            }
        }

    }
   

    void displayAllVehicles()
    {
        cout << "----- Vehicle Details -----" << endl;
        for (const auto &v : vehicles)
        {
            v->display();
            cout << endl;
        }
        cout << "Total Vehicles: " << Vehicle::vehicleCount << endl;
    }

    void totalVehicleCount()
    {
        cout << "Total Vehicles Created: " << Vehicle::vehicleCount << endl;
    }

    ~ManagementSystem()
    {
        for (auto v : vehicles)
        {
            delete v;
        }
        vehicles.clear();
    }
};



int main()
{
    ManagementSystem ms;

    while (true)
    {
        int choice ;
        cout << "1. Add Vehicle" << endl;
        cout << "2. Display All Vehicles" << endl;
        cout << "3. Total Vehicle Count" << endl;
        cout << "4. Exit" << endl;
        if(!(cin >> choice))
        {
            cin.clear();
            cin.ignore(1000,'\n');
            cout << "Invalid Input! Please enter a number." << endl;
            continue;  
        }
        switch(choice)
        {
            case 1:
                ms.addVehicle();
                break;
            case 2:
                ms.displayAllVehicles();
                break;
            case 3:
                ms.totalVehicleCount();
                break;
            case 4:
                return 0;
            default:
                cout << "Invalid Choice! Please try again." << endl;
        }
    }
    return 0;
}