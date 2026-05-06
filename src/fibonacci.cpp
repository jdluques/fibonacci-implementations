#include "../include/fibonacci.hpp"

// Time: O(2**n), Space: O(2**n)
long long fibonacci_recursive(long long n) {
    if (n < 0) return -1;

    if (n <= 1) return n;
    return fibonacci_recursive(n-1) + fibonacci_recursive(n-2);
}
