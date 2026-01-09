#include<iostream>
using namespace std;
class A{
    public:
    void print(){cout<<"A"<<endl;}
};
class B:  public A{};
class C:  public A{};
class D: virtual public A{};
class E: virtual public A{};
class F: public B,public C {
    public:
    // void print(){cout<<"D"<<endl;}
};
class G: public D,public E {
    public:
    // void print(){cout<<"D"<<endl;}
};
    
int main(){
    F f ;
    // f.print(); //throws ambiguity error it is a compile time error 
    cout<<"Calling B class explicitly"<<endl;
    f.B::print(); // one way to avoid ambuiguity is by mentioning which base class you want to call and it will call oonly call once the parent class
    cout<<"Calling C class explicitly"<<endl;
    f.C::print();//:--

    // there is one more way to avoid ambiguity is by using virtual function 
    // virtual function :- creates a single copy of base class , when child class derieves from  two or more parent class  who have a common ancestor base clas : using cirtual function only one copy of base class is created for multiple calls by parent classses 

    G g;
    // can call the child class object g directly and compiler calls the base class only once 
    g.print();
    return 0;

    

}