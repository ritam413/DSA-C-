#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;


template <typename T, typename U> 
U average (T arr[] , int size)
{
    T sum = 0 ;
    for(int i = 0 ; i < size ; i++)
    {
        sum += arr[i] ;
    }
    cout<<"Sum is: "<<sum<<endl;
    cout<<"Average is: "<<sum/size<<endl;
    return sum /size;
}

int main()
{
    // int arr[] =  {1,2,3,4,5};
    double arr2[] = {1.2,2.7,4.8,3.999,0.2};
    // cout << average<int,double>(arr,5) << endl;
    cout << average<double,double>(arr2,5) << endl;
}