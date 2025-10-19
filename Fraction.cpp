#include <stdexcept>

class Fraction {
private:
    int num;
    int den;
    
    Fraction() {
        num = 0;
        den = 1;
    }

    Fraction (int numVal, int denVal) {
        if (denVal == 0) {
            throw std::runtime_error("Division by zero not allowed.");
        }

        num = numVal;
        den = denVal;
    }
};
