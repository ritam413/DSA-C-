#include <iostream>

using namespace std;

template <typename T>
void Swapp(T* a, T* b){
    T temp = *a;
    *a = *b ; 
    *b = temp;
}
int Sum(Ta , T b){}

int main(){
    int a , b;
    char c , d;
    cout << "Enter A and B : ";
    cin >> a >> b;
    cout << "Enter C and D : ";
    cin >> c >> d;
    cout << "A : "<<a<<" B : "<<b << endl;
    Swapp(&a,&b);
    cout << "A : "<<a<<" B : "<<b << endl;
    cout << "C : "<<c<<" D : "<<d << endl;
    Swapp(&c,&d);
    cout << "C : "<<c<<" D : "<<d << endl;
    return 0;
}