#include <iostream>
#include <string>

using namespace std;

class employee
{
    protected:
        int id;
    public:
        string name;
};

class Manager : protected employee 
{
    int salary;
    public:
        string designation;

        void setData()
        {
            cout << "Enter Name: ";
            cin >> name;
            cout << "Enter ID: ";
            cin >> id;
            cout << "Enter Designation: ";
            cin >> designation;
            cout << "Enter Salary: ";
            cin >> salary;
        }

        void getData()
        {
            cout << "\n\nName: " << name << endl;
            cout << "ID: " << id << endl;
            cout << "Designation: " << designation << endl;
            cout << "Salary: " << salary << "\n\n"<<endl;
        }
};



class Scientist  : protected employee{
    int salary;

    public:
    int numPublications;

    void setData(){
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Number of Publications: ";
        cin >> numPublications;
        cout << "Enter Salary: ";
        cin >> salary;
    }
     void getData()
    {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Publications: " << numPublications << endl;
        cout << "Salary: " << salary << endl;
    }
};



int main()
{
    Manager obj1;
    Scientist obj2;

    cout << "Enter Details for Manager" << endl;
    obj1.setData();
    cout << "\nEnter Details for Scientist" << endl;
    obj2.setData();

    cout << "\nManager Details" << endl;
    obj1.getData();
    cout << "\nScientist Details" << endl;
    obj2.getData();
    


    system("pause");
    return 0;
}
