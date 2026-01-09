#include <iostream>
using namespace std;
class Rational
{
    int numerator ; 
    int denominator;

    public:
        Rational()
        {
        //    ..... 
        }

        Rational(int num , int den)
        {
        //    ..... 
        }

        Rational operator+(const Rational &r)
        {
            Rational temp;
            temp.numerator = numerator + r.numerator;
            temp.denominator = denominator + r.denominator;

            if(temp.denominator == 0)
            {
                // Handle zero denominator case
            }

            return temp;
        }

        Rational operator-(const Rational &r){}
        Rational operator/(const Rational &r){}
        Rational operator*(const Rational &r){}

        bool operator==(const Rational &r){}

        friend ostream& operator<<(ostream &out , const Rational &r){}
    private:
        void normalize(){}

}

