// Prmem = title , author 
// pro mem = price 
// public = set , get price 

// Derievd lcas = Ebook;
// Pr mem = downloadLink
// public = set , get downloadlink


#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;

class Book
{
    string title ,author;
    protected:
        float price;
    public:
        Book()
        {
            title = "";
            author = "";
            price = 0.0;
        }
        void setPrice()
        {
            cout<<"Enter Title of Book: ";
            cin>>title;
            cout<<"Enter Author of Book: ";
            cin>>author;
            cout<<"Enter Price of Book: ";
            cin>>price;
        }

        inline void getPrice()
        {
            cout<<"Title: "<<title<<endl;
            cout<<"Author: "<<author<<endl;
            cout<<"Price: "<<price<<endl;
        }
};

class Ebook: public Book
{
    string downloadLink;
    public:
        Ebook()
        {
            downloadLink = "";
        }
        void setDownloadLink()
        {
            setPrice();
            cout << "Price of the Book is: "<< price<<endl;
            cout<<"Enter Download Link: ";
            cin>>downloadLink;
        }

        inline void getDownloadLink()
        {
            getPrice();
            cout<<"Download Link: "<<downloadLink<<endl;
        }
};

int  main()
{

    // Book b1;
    // b1.setPrice();
    // b1.getPrice();
    Ebook e1;
    cout << "Ebook Details: "<< endl; // Accessing protected member from derived class
    e1.setDownloadLink();
    e1.getDownloadLink();

}
