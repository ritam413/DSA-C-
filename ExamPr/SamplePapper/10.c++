#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;

class Shape
{
public:
    virtual double area() = 0; // Pure virtual function
    virtual ~Shape() = default; // Virtual destructor
};

class Circle : public Shape
{
    double radius;
    public:
        Circle(double r)
        {
            radius = r;
        } 

        double area() override
        {
            return 3.14 * radius * radius;
        }

};


class Rectangle : public Shape
{
    double length , width;
    public:
        Rectangle(int length , int width)
        {
            this->length = length;
            this->width = width;    
        } 

        double area() override
        {
            return length*width;
        }
};




main()
{
    vector<Shape*> shapes;
    shapes.push_back(new Circle(5.0));
    shapes.push_back(new Circle(3.0));
    
    Shape* rect = new Rectangle(4.0, 6.0);
    cout << "Area of Rectangle: " <<rect->area()<< endl;

    rect->~Shape();

    for(const auto& shape : shapes)
    {
        cout << "Area: " << shape->area() << endl;
    }

    // Clean up
    for(auto& shape : shapes)
    {
        delete shape;
    }
    return 0;
}