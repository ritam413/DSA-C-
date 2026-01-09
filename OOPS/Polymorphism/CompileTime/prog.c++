#include <iostream>
#include <vector>

using namespace std;

class Base {
    int x ; 
    public:
        void increment(){
            x*=2 ;
        }
        void decrement(){
            x/=2 ;
        }
        int getX(){
            return x ;
        }
};

class derived: public Base{
    public:
        void increment(int x){
            x++ ;
        }
        void decrement(int x){
            x-- ;
        }
        int getX(int x){
            return x ;
        }
};

int main(){
    derived obj ; 
    int value = 10;
    obj.increment(value);
    int valueof= obj.getX(value) ;
    cout << value << endl;

    return 0 ;
}