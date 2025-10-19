#pragma once
#include <stdexcept>

class Fraction {
private:
    int num;
    int den;

public:
    Fraction();
    Fraction(int numVal, int denVal);

    int getNumerator() const;
    int getDenominator() const;

    void setNumerator(int n);
    void setDenominator(int d); // throws exception if d == 0

    void simplify();

    friend Fraction operator+(const Fraction& lhs, const Fraction& rhs);
    friend Fraction operator-(const Fraction& lhs, const Fraction& rhs);
    friend Fraction operator*(const Fraction& lhs, const Fraction& rhs);
    friend Fraction operator/(const Fraction& lhs, const Fraction& rhs); // throws exception if divide by zero
    
    friend std::ostream& operator<<(std::ostream& os, const Fraction& f);
};
