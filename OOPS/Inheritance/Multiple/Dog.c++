#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;


class Animal
{
protected:
    string name;
public:
    Animal(string n)
    {
        name = n;
    }

    virtual void shout()=0;
};

class Dog: protected Animal
{
    public:
    Dog(string n):Animal(n){ }

    void shout() override
    {

        cout << name << " Bark\n";
    }
};

class Cat: protected Animal
{
    public:
    Cat(string n):Animal(n){ }

    void shout() override
    {
        cout <<name<< " Meow\n";
    }
};

int main()
{
    Dog d1("Poochie");
    Dog d2("Chewy");

    d1.shout();
    d2.shout(); 

    Cat C1("Night");
    Cat C2("Ferry");
    C1.shout();
    C2.shout();

    return 0;
}

