#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;


class Books
{
    string author   , title ;
    int price;
    public:
        Books()
        {
            author = "";
            title = "";
            price = 0;
        } 

        Books(string a , string t , int p)
        {
            author = a;
            title = t;
            price = p;
        }
        Books(const Books &obj)
        {
            author = obj.author;
            title = obj.title;
            price = obj.price;  
        }

        void display()
        {
            cout<<"Author: "<<author<<endl;
            cout<<"Title: "<<title<<endl;
            cout<<"Price: "<<price<<endl;
        }
};

int main()
{
    Books b1("J.K. Rowling", "Harry Potter", 500);
    cout<<"Details of Book 1:"<<endl;
    b1.display();

    Books b2 = b1; // copy constructor
    cout<<"Details of Book 2 (Copy of Book 1):"<<endl;
    b2.display();

    Books b3;
    cout<<"Details of Book 3 (Before Assignment from Book 1):"<<endl;
    b3.display();
    return 0;
}
