#include <iostream>
using namespace std;
class student
{
    int rollNo;
    string name;
    public:
        student()
        {
            rollNo = 0;
            name = "";
        }
        student(int r , string n)
        {
            rollNo = r;
            name = n;
        }

        void displayData()
        {
            cout<<"Roll No: "<<rollNo<<endl;
            cout<<"Name: "<<name<<endl;
        }
};

class sports
{
    int marks[2];
    public:
        sports()
        {
            marks[0] = 0;
            marks[1] = 0;
        }
        sports(int m1 , int m2)
        {
            marks[0] = m1;
            marks[1] = m2;
        }
        int totalScore()
        {
            return marks[0] + marks[1];
        }
        void displayScore()
        {
            cout<<"Sports Marks: "<<marks[0]<<" , "<<marks[1]<<endl;
        }
};

class Result: public student, public sports
{
    public:
        Result(int id, string nm , int m1 ,int m2):student(id , nm), sports(m1 , m2){}

        void display()
        {
            displayData();
            displayScore();
        }

};

int main()
{
    
    Result r(101 , "Alice" , 85 , 90);
    r.display();
}