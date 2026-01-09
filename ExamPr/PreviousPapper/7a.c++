#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;

int main()
{
    int* a = new int(10);
    cout<<"Value of a: "<<*a<<endl;
    delete a;
    cout<<"Value of a after delete: "<<*a<<endl;
}