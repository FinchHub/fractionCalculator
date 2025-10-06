# Practice – Classy Fractions

## Submission Instructions (GitHub Classroom + Codespaces)

You will complete this practice through GitHub Classroom and work inside a Codespace.

### Workflow

1. Accept the GitHub Classroom assignment using the link above.
   This will create your private repository named similar to:
   `https://github.com/Seward-Classes/practice-07-username`
2. Open the repository in Codespaces (recommended).
3. Work inside Codespaces and commit + sync often to make sure your progress is saved.

   * Use **Commit** when you’ve made changes.
   * Use **Sync (push)** to ensure commits are stored on GitHub.
4. On your end, submit the **link to your repository** in Blackboard for grading.
   Example: `https://github.com/Seward-Classes/practice-07-username`

---

## File Naming & Repository Structure

All files must be placed at the root of your repository (not in a subfolder).
Required files:

* `main.cpp`
* `Fraction.h`
* `Fraction.cpp`
* `MixedFraction.h`
* `MixedFraction.cpp`

⚠️ **Note:** We haven’t started using CMake yet. For now, you will **include the `.cpp` files inside `main.cpp`** so everything compiles. This is not best practice, but it will be solved properly once we switch to using CMake in later modules.

Example `main.cpp`:

```cpp
#include "Fraction.h"
#include "MixedFraction.h"

// TEMPORARY BAD PRACTICE — we normally do NOT include .cpp files
// This is only so you can compile easily without CMake setup.
#include "Fraction.cpp"
#include "MixedFraction.cpp"

int main() {
    // your test code here
}
```

Inside your `.cpp` files, you can even add a **comment** at the top:

```cpp
// NOTE: Normally this file would be compiled separately and not #included.
// For now, we are including it in main.cpp until we learn CMake.
```

---

## Prompts

This assignment is **one project** broken into four stages. Each stage builds on the previous one.

---

### Stage 1 – Fraction Class

**File(s):** `Fraction.h`, `Fraction.cpp`

**Requirements:**

* **Private members:**

  ```cpp
  int num; // numerator
  int den; // denominator
  ```
* **Constructors:**

  * Default → `0/1`
  * Parameterized → `(int n, int d)` → throw exception if `d == 0`
* **Member functions:**

  ```cpp
  int getNumerator() const;
  int getDenominator() const;
  void setNumerator(int n);
  void setDenominator(int d); // throws exception if d == 0
  void simplify();            // ensures reduced form with positive denominator
  ```

---

### The Euclidean Algorithm (for `simplify()`)

The Euclidean Algorithm is a fast method to compute the greatest common divisor (GCD).
It repeatedly replaces the larger number with the remainder of the division until the remainder is 0.
The last nonzero remainder is the GCD.

**Example implementation:**

```cpp
void Fraction::simplify() {
    if (den == 0) throw std::invalid_argument("Denominator cannot be zero");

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

    // Ensure denominator is always positive
    if (den < 0) {
        num = -num;
        den = -den;
    }
}
```

**Example Run:**

```
Enter numerator: 6
Enter denominator: 8
Stored as: 3/4
```

---

### Stage 2 – Operator Overloading

**File(s):** update `Fraction.h` / `Fraction.cpp`

**Requirements:**

* Friend functions for arithmetic:

  ```cpp
  Fraction operator+(const Fraction& lhs, const Fraction& rhs);
  Fraction operator-(const Fraction& lhs, const Fraction& rhs);
  Fraction operator*(const Fraction& lhs, const Fraction& rhs);
  Fraction operator/(const Fraction& lhs, const Fraction& rhs); // throws exception if divide by zero
  ```
* Stream overload:

  ```cpp
  std::ostream& operator<<(std::ostream& os, const Fraction& f);
  ```

  → prints in `numerator/denominator` format.

**Example Run:**

```
Enter first fraction: 1/2
Enter second fraction: 3/4
Sum: 5/4
Product: 3/8
```

---

### Stage 3 – MixedFraction Class

**File(s):** `MixedFraction.h`, `MixedFraction.cpp`

**Requirements:**

* **Inheritance:** `MixedFraction` derives from `Fraction`.
* **Constructors:**

  * `MixedFraction(int whole, int n, int d)`
  * `MixedFraction(const Fraction& fraction)` → converts to mixed form
* **Overload <<** to display in mixed form (e.g., `3 1/2` instead of `7/2`).

💡 **Hint:** *Do not store extra variables for the whole number part.*
A `MixedFraction` should still only use the inherited `num` and `den`.
When printing, compute the whole number part on the fly:

```cpp
int whole = num / den;
int remainder = num % den;
```

**Example Run:**

```
Fraction: 7/2
As MixedFraction: 3 1/2
```

---

### Stage 4 – Simple Calculator UI

**File(s):** `main.cpp`

**Requirements:**
Maintain a “current fraction” the user can interact with.

* Options:

  1. Enter a fraction manually
  2. Add a fraction
  3. Subtract a fraction
  4. Multiply by a fraction
  5. Divide by a fraction
  6. Display as Mixed Fraction
  7. Clear (reset to 0/1)
  8. Exit

* Handle exceptions (e.g., divide by zero).

**Example Run:**

```
Current Fraction: 1/3

1. Enter a fraction manually
2. Add a fraction
3. Subtract a fraction
4. Multiply by a fraction
5. Divide by a fraction
6. Display as Mixed Fraction
7. Clear Fraction
8. Exit
Choice: 2
Enter fraction: 2/3
New Fraction: 1/3 + 2/3 = 1/1
```

---

Do you also want me to **add skeleton code blocks for Fraction.h / Fraction.cpp / MixedFraction.h / MixedFraction.cpp** with function stubs and TODOs? That would match the “practice starter repo” style you used in earlier modules.


