/* AI was used two times in this practice: First to create empty declarations in Fraction.h
 * for me to fill in, and secondly to help me with the try/catch blocks. I understand what's
 * going on with them, but the syntax is something I'm still having trouble with. */

#include <iostream>
#include <limits>
#include <stdexcept>
#include "Fraction.h"
#include "MixedFraction.h"

// TEMPORARY BAD PRACTICE
#include "Fraction.cpp"
#include "MixedFraction.cpp"

int main() {
    int choice;
    int n, d;
    char slash;

    Fraction frac(1, 3);    
    Fraction newFrac(n, d);

    while(true) {
        std::cout << "Fraction: " << frac << '\n';

        std::cout << "1. Enter a fraction manually\n"
                  << "2. Add a fraction\n"
                  << "3. Subtract a fraction\n"
                  << "4. Multiply by a fraction\n"
                  << "5. Divide by a fraction\n"
                  << "6. Display as a mixed fraction\n"
                  << "7. Clear Fraction\n"
                  << "8. Exit\n"
                  << "Choice: ";
        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid choice. Select (1-8).\n"
                      << "Choice (1-8): ";
        } else if (choice == 1) {
            std::cout << "Enter fraction (x/y): ";
            std::cin >> n >> slash >> d;

            if (slash != '/') {
                std::cerr << "Invalid format. Use x/y.\n";
                continue;
            }

            try {
                frac.setNumerator(n);
                frac.setDenominator(d);
            } catch (const std::invalid_argument& e) {
                std::cerr << "Error: " << e.what() << std::endl;
                continue;
            }

            std::cout << "====================" << std::endl;
            std::cout << "New Fraction: " << frac << std::endl;
            std::cout << "====================" << std::endl;

        } else if (choice == 2) {
            std::cout << "Enter fraction: ";
            std::cin >> n >> slash >> d;
            
            if (slash != '/') {
                std::cerr << "Invalid format. Use x/y.\n";
                continue;
            }

            try {
                newFrac = {n, d};
                Fraction finalFrac =  frac + newFrac;
                std::cout << "Sum: " << frac << " + " << newFrac << " = " << finalFrac << std::endl;
                frac = finalFrac;
            } catch (const std::invalid_argument& e) {
                std::cerr << "Error: " << e.what() << std::endl;
                continue;
            }
        } else if (choice == 3) {
            std::cout << "Enter fraction: ";
            std::cin >> n >> slash >> d;
            
            if (slash != '/') {
                std::cerr << "Invalid format. Use x/y.\n";
                continue;
            }

            try {
                newFrac = {n, d};
                Fraction finalFrac = frac - newFrac;
                std::cout << "Sum: " << frac << " - " << newFrac << " = " << finalFrac << std::endl;
                frac = finalFrac;
            } catch (const std::invalid_argument& e) {
                std::cerr << "Error: " << e.what() << std::endl;
                continue;
            }
        } else if (choice == 4) {
            std::cout << "Enter fraction: ";
            std::cin >> n >> slash >> d;
            
            if (slash != '/') {
                std::cerr << "Invalid format. Use x/y.\n";
                continue;
            }

            try {
                newFrac = {n, d};
                Fraction finalFrac =  frac * newFrac;
                std::cout << "Sum: " << frac << " * " << newFrac << " = " << finalFrac << std::endl;
                frac = finalFrac;
            } catch (const std::invalid_argument& e) {
                std::cerr << "Error: " << e.what() << std::endl;
                continue;
            }
        } else if (choice == 5) {
            std::cout << "Enter fraction: ";
            std::cin >> n >> slash >> d;
            
            if (slash != '/') {
                std::cerr << "Invalid format. Use x/y.\n";
                continue;
            }

            try {
                newFrac = {n, d};
                Fraction finalFrac =  frac / newFrac;
                std::cout << "Sum: " << frac << " / " << newFrac << " = " << finalFrac << std::endl;
                frac = finalFrac;
            } catch (const std::invalid_argument& e) {
                std::cerr << "Error: " << e.what() << std::endl;
                continue;
            }
        } else if (choice == 6) {
            MixedFraction mixedFrac(frac);
            std::cout << "====================" << std::endl;
            std::cout << "Fraction: " << frac << std::endl;
            std::cout << "Mixed Fraction: " << mixedFrac << std::endl;
            std::cout << "====================" << std::endl;
        } else if (choice == 7) {
            frac = {0, 1};
        } else if (choice == 8) {
            return 0;
        } else {
            std::cout << "Invalid choice. Select (1-8).\n";
        }
    }

    return 0;
}
