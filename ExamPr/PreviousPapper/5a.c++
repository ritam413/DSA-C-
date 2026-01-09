#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;

class compare 
{
    int uId;
    public:
        compare(int id)
        {
            uId = id;
        }
        bool operator==(compare &c)
        {
            return this->uId == c.uId;
        }
};

int main()
{
    compare c1(101);

    compare c2(103);

    compare c3 (101);

    if(c1 == c2)
        cout<<"c1 and c2 are equal\n";
    else
        cout<<"c1 and c2 are not equal\n";
    if(c1 == c3)
        cout<<"c1 and c3 are equal\n";
    else
        cout<<"c1 and c3 are not equal\n";

}