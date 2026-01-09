#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;

class Book 
{
    string title;
    float price;
    public:
        Book()
        {
            title = "";
            price = 0.0;
        }

        Book(string t , float p)
        {
            title = t;
            price = p;
        }
        Book(const Book &obj)
        {
            title = obj.title;
            price = obj.price;
        }

        void display()
        {
            cout<<"Title: "<<title<<endl;
            cout<<"Price: "<<price<<endl;
        }
};

int main()
{
    Book b1("C++ Programming", 299.99);
    cout<<"Details of Book 1:"<<endl;
    b1.display();

    Book b2;
    cout<<"Details of Book 2 (Before Assignment from Book 1):"<<endl;
    b2.display();
    b2 = b1; // copy assignment operator 
    cout<<"Details of Book 2 (After Assignment from Book 1):"<<endl;
    b2.display();

    Book b3(b1);
    cout<<"Details of Book 3 (Copy of Book 1):"<<endl;
    b3.display();
    return 0;
}