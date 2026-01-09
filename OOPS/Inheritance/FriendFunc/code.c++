#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;

class BoxOperations;

class Box
{
private:
    int length , width , height;
public:
    Box(int l , int w , int h)
    {
        length = l;
        width = w;
        height = h; 
    }
    friend class BoxOperations;
};

class BoxOperations: private Box
{
    public:
    BoxOperations(int l , int w , int h):Box(l,w,h){}

    int volume()
    {
        return length * width * height;
    }
};




int main()
{
    BoxOperations square(5,7,2);
    cout << square.volume() << endl;
    return 0;
}

