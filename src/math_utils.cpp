#include "math_utils.hpp"
#include <cmath>

namespace math_utils {
    int factorial(int n) {
        if (n <= 1) return 1;
        return n * factorial(n - 1);
    }

    bool is_prime(int n) {
        if (n <= 1) return false;
        if (n == 2) return true;
        if (n % 2 == 0) return false;
        for (int i = 3; i <= std::sqrt(n); i += 2) {
            if (n % i == 0) return false;
        }
        return true;
    }
}
