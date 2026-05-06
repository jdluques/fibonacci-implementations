#include "../include/fibonacci.hpp"

#include <vector>

// Time: O(2**n), Space: O(2**n)
long long fibonacci_recursive(long long n) {
    if (n < 0) return -1;

    if (n <= 1) return n;
    return fibonacci_recursive(n-1) + fibonacci_recursive(n-2);
}

//Time: O(n), Space: O(n)
long long fibonacci_memoization_helper(long long n, std::vector<long long>& mem) {
    if (n <= 1) return n;
    if (mem[n] != -1) return mem[n];

    mem[n] = fibonacci_memoization_helper(n-1, mem) + fibonacci_memoization_helper(n-2, mem);
    return mem[n];
}

long long fibonacci_memoization(long long n) {
    if (n < 0) return -1;

    std::vector<long long> mem(n+1, -1);
    return fibonacci_memoization_helper(n, mem);
}

// Time: O(n), Space: O(n)
long long fibonacci_iterative(long long n) {
    if (n < 0) return -1;

    std::vector<long long> fibNums(n+1);
    fibNums[0] = 0;
    fibNums[1] = 1;

    for (long long i = 2; i < n+1; i++) {
        fibNums[i] = fibNums[i-1] + fibNums[i-2];
    }

    return fibNums[n];
}

// Time: O(n), Space: O(1)
long long fibonacci_iterative_optimized(long long n) {
    if (n < 0) return -1;

    if (n <= 1) return n;

    long long n_2 = 0, n_1 = 1;
    for (long long i = 2; i <= n; i++) {
        long long tmp = n_1;
        n_1 = n_1 + n_2;
        n_2 = tmp;
    }

    return n_1;
}
