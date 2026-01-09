#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;


class Box 
{
    int length , breadth, height;   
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


        friend class Judgemental;
};
class Cylinder 
{
    int radius , heightC ;   
    public:
        Cylinder()
        {
            radius = 0;
            heightC = 0;
        }

        Cylinder(int r , int h)
        {
            radius = r;
            heightC = h;
        }

        friend class Judgemental;
};


class Judgemental : public Box , public Cylinder
{
    int volumeBox , volumeCylinder;
    public:
    Judgemental(int l , int b , int h , int r , int cyH):Box(l,b,h), Cylinder(r,cyH)
    {
        volumeBox = 0;
        volumeCylinder = 0;
    }

    void compareVolume()
    {
        if((length * breadth * height) > (3.14 * radius * radius * heightC))
        {
            cout<<"Box has greater volume: "<<(length * breadth * height)<<endl;
        }
        else if((length * breadth * height) < (3.14 * radius * radius * heightC))
        {
            cout<<"Cylinder has greater volume: "<<(3.14 * radius * radius * heightC)<<endl;
        }
        else
        {
            cout<<"Both have equal volume: "<<(length * breadth * height)<<endl;
        }
    }

};



int main()
{
    Judgemental obj(3,3,3,3,3);
    obj.compareVolume();
}