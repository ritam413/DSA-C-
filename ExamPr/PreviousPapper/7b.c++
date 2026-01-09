#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;

class Counter
{
    public:
        static int count;
        Counter()
        {
            count++;
        }
};

int Counter::count = 0;

int main()
{
    Counter c1;
    Counter c2;
    Counter c3;

    cout<<"Number of Counter objects created: "<<Counter::count<<endl;

    return 0;
}