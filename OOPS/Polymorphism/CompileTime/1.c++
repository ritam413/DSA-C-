#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;


class animal
{
    public:
    void animalSound(){
        std::cout << "Animal Makes Sound" << std::endl;
    }
};

class dog: public animal{
    public:
    void animalSound()
    {
        std::cout << "Dog : Barks" << std::endl;
    }
};

class Cat: public animal{
    public:
    void animalSound()
    {
        std::cout << "Cat : Meows" << std::endl;
    }
};

int main(int argc, char const *argv[])
{

    Cat c ;
    c.animal::animalSound();// here we are directly referencing the parent class animalSound Function
    c.animalSound();// here the function animalSound() is overridden bt the Cat class animalSound Function

    dog d ;
    d.animal::animalSound();// here we are directly referencing the parent class animalSound Function
    d.animalSound();// here the function animalSound() is overridden bt the Cat class animalSound Function
    return 0;
}



