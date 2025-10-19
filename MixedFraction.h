#pragma once
#include "Fraction.h"
#include <iostream>

class MixedFraction : public Fraction {
public:
    MixedFraction(int whole, int n, int d);
    MixedFraction(const Fraction& fraction);
    friend std::ostream& operator<<(std::ostream& os, const MixedFraction& mixFrac); 
};

