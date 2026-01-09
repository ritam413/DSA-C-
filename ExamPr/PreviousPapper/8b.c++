#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
class BoxOperations;
class Box 
{
    int length, breadth, height;
    public:
        Box()
        {
            length = 0;
            breadth = 0;
            height = 0;
        }

        Box(int l , int b , int h)
        {
            length = l;
            breadth = b;
            height = h;
        }

        // int volume()
        // {
        //     return length * breadth * height;
        // }
        friend class BoxOperations;
};

class BoxOperations : public Box
{
    int Volume ;
    public:
        BoxOperations()
        {
            Volume = 0;
        }

        BoxOperations(int l  , int b  , int h):Box(l,b,h){}

        int calculateVolume()
        {
            Volume = length * breadth * height;
            return length * breadth * height;
        }

        void display()
        {
            cout<<"Length: "<<length<<endl;
            cout<<"Breadth: "<<breadth<<endl;
            cout<<"Height: "<<height<<endl;
            int vol = calculateVolume();
            cout<<"Volume of Box: "<<Volume<<endl;
        }
};

int main()
{
    
    BoxOperations boxOp(1,3,4);
    boxOp.display();
    
}