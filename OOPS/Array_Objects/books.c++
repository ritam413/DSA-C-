#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Book
{
public:
    string title, author;
    int bookId, price, qunatity;

    Book()
    {
        title = author = "";
        bookId = price = qunatity = 0;
    }

    void getBook()
    {
        cout << "Enter Title : ";
        cin >> title;
        cout << "Enter Author : ";
        cin >> author;
        cout << "Enter Book Id : ";
        cin >> bookId;
        cout << "Enter Price : ";
        cin >> price;
        cout << "Enter Quantity : ";
        cin >> qunatity;
    }

    void displayBook()
    {
        cout << "Title : " << title << endl;
        cout << "Author : " << author << endl;
        cout << "Book Id : " << bookId << endl;
        cout << "Price : " << price << endl;
        cout << "Quantity : " << qunatity << endl;
    }
};

class bookShop
{
    vector<Book> books;

public:
    void BookAddDriver()
    {
        while (true)
        {
            Book B;
            addBook(B);
            int choice = 0;
            cout << "Add more books (1/0) : ";
            cin >> choice;
            if (choice != 1)
            {
                break;
            }
        }
    }

    void addBook(Book B)
    {
        B.getBook();
        books.push_back(B);
    }

    void showAllBooks()
    {
        for (auto B : books)
        {
            B.displayBook();
        }
    }

    bool searchBookId(int id)
    {
        for (auto B : books)
        {
            if (B.bookId == id)
            {
                return true;
            }
        }
        return false;
    }

    void searchBook()
    {
        while (true)
        {
            int id;
            if (!(cin >> id))
            {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid Input. Exiting..." << endl;
                break;
            }

            if (searchBookId(id))
            {
                cout << "Book Found: " << books[id].title << endl;
                break;
            }
            else
            {
                cout << "Book Not Found: " << id << endl;
            }
        }
    }

    void updateStock(int id, int quantity, char action)
    {
        if (searchBookId(id))
        {
            if (action == 'P' || action == 'p')
                books[id].qunatity += quantity;
        }
        else if (action == 'S' || action == 's')
        {
            books[id].qunatity -= quantity;
        }
        else
        {
            cout << "Invalid Input" << endl;
        }
    }
};

int main()
{
    bookShop Flamae;

    while (true)
    {
        cout<<"-------------------Book Shop-------------------"<<endl;
        cout << "1. Add Book" << endl;
        cout << "2. Show All Books" << endl;
        cout << "3. Search Book" << endl;
        cout << "4. Update Stock" << endl;
        cout << "5. Exit" << endl;
        char choice;
        cout << "Enter Choice : ";
        if (!(cin >> choice))
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid Input. Exiting..." << endl;
            break;
        }
        switch (choice)
        {
            case '1':
                Flamae.BookAddDriver();
                cout<<"Book Added Successfully"<<endl;
                break;
            case '2':
                cout << "----------------------------------Opening Stock--------------------------"<<endl;
                Flamae.showAllBooks();
                cout << "-------------------------------------------------------------------------"<<endl;
                break;
            case '3':
                cout << "-------------------------------------------------------------------------"<<endl;
                Flamae.searchBook();
                cout << "-------------------------------------------------------------------------"<<endl;
                break;
            case '4':
                cout << "-------------------------------------------------------------------------"<<endl;
                int id, quantity;
                char action;
                cout << "Enter Book Id : ";
                cin >> id;
                cout << "Enter Quantity : ";
                cin >> quantity;
                cout << "Enter Action (P for purchase , S for sale) : ";
                cin >> action;
                Flamae.updateStock(id, quantity, action);
                break;
            case '5':
            cout << "-------------------------------------------------------------------------"<<endl;
                exit(0);
                break;
            default:
                cout << "Invalid Input" << endl;
                break;
        }
    }

    return 0;
}