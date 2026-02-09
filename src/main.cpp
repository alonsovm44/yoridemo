#include <iostream>
#include "math_utils.hpp"

int main() {
    std::cout << "Factorial of 5: " << math_utils::factorial(5) << std::endl;
    std::cout << "Is 17 a prime number? " << (math_utils::is_prime(17) ? "Yes" : "No") << std::endl;
    return 0;
}
