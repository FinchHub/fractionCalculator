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
};
