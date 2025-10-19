#include "MixedFraction.h"


//Note for myself: derived classes can call base class constructors in initializer list
MixedFraction::MixedFraction(int whole, int n, int d)
    : Fraction(whole * d + n, d) { };

MixedFraction::MixedFraction(const Fraction& fraction)
    : Fraction(fraction) { }

std::ostream& operator<<(std::ostream& os, const MixedFraction& mixFrac){
    int whole = mixFrac.getNumerator() / mixFrac.getDenominator();
    int remainder = mixFrac.getNumerator() % mixFrac.getDenominator();

    if (whole != 0) { os << whole << " "; }
    
    if (remainder != 0) {
        os << remainder << "/" << mixFrac.getDenominator();
    } else if (whole == 0) {
        os << 0;
    }

    return os;
}

