#include "Fraction.h"
#include <stdexcept>

Fraction::Fraction() {
    num = 0;
    den = 0;
}

Fraction::Fraction(int numVal, int denVal) {
    if (denVal == 0) {
        throw std::invalid_argument("Division by zero not allowed.");
    }

    num = numVal;
    den = denVal;
}

int Fraction::getNumerator() const {
    return num; 
}

int Fraction::getDenominator() const {
    return den;
}

void Fraction::setNumerator(int n){
    num = n;
}

void Fraction::setDenominator(int d){
    if (d == 0) {
        throw std::invalid_argument("Division by zero not allowed.");
    }
    den = d;
}

void Fraction::simplify(){
    if (den == 0) throw std::invalid_argument("Denominator cannot be zero.");
    
    int a = num;
    int b = den;

    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    int gcd = a;

    num /= gcd;
    den /= gcd;

    if (den < 0) {
        num = -num;
        den = -den;
    }
}


Fraction operator+(const Fraction& lhs, const Fraction& rhs) {
    // (a/b + c/d) = (ad + bc) / bd
    return Fraction();
}

// Subtraction
Fraction operator-(const Fraction& lhs, const Fraction& rhs) {
    // (a/b - c/d) = (ad - bc) / bd
    return Fraction();
}

// Multiplication
Fraction operator*(const Fraction& lhs, const Fraction& rhs) {
    // (a/b * c/d) = (ac) / (bd)
    return Fraction();
}

// Division
Fraction operator/(const Fraction& lhs, const Fraction& rhs) {
    // (a/b ÷ c/d) = (ad) / (bc)
    // throw error if rhs.num == 0
    return Fraction();
}

// Stream output
std::ostream& operator<<(std::ostream& os, const Fraction& f) {
    // output (e.g. os << f.num << '/' << f.den;)
    return os;
}
