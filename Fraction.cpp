#include <iostream>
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
    int newNum = lhs.num * rhs.den + rhs.num * lhs.den;
    int newDen = lhs.den * rhs.den;

    Fraction result{newNum, newDen};
    result.simplify();
    return result;
}

Fraction operator-(const Fraction& lhs, const Fraction& rhs) {
    int newNum = lhs.num * rhs.den - rhs.num * lhs.den;
    int newDen = lhs.den * rhs.den;

    Fraction result{newNum, newDen};
    result.simplify();
    return result;


}

Fraction operator*(const Fraction& lhs, const Fraction& rhs) {
    int newNum = lhs.num * rhs.num;
    int newDen = lhs.den * rhs.den;

    Fraction result{newNum, newDen};
    result.simplify();
    return result;
}

Fraction operator/(const Fraction& lhs, const Fraction& rhs) {
    if (rhs.num == 0) throw std::invalid_argument("Cannot divide by zero!");
    int newNum = lhs.num * rhs.den;
    int newDen = lhs.den * rhs.num;

    Fraction result{newNum, newDen};
    result.simplify();
    return result;
}

std::ostream& operator<<(std::ostream& os, const Fraction& f) {
    os << f.getNumerator() << '/' << f.getDenominator();
    return os;
}
