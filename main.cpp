#include <iostream>
#include <vector>
#include <unordered_map>
#include <chrono>

using namespace std;
using namespace std::chrono;

long long fibbonacciFor(int n) {
    long long fib_1 = 1, fib_2 = 0;

    for (int i = 0; i < n; i++){
        long long tempFib = fib_1 + fib_2;
        fib_1 = fib_2;
        fib_2 = tempFib;
    }

    return fib_2;
}

long long fibonacciArray(int n) {
    long long fibonacciNums[50] = {0, 1};

    for (long long i = 2; i <= n; i++) fibonacciNums[i] = fibonacciNums[i-1] + fibonacciNums[i-2];

    return fibonacciNums[n];
}

long long fibonacciVector(int n) {
    vector<long long> fibonacciNums(n + 1);
    fibonacciNums.push_back(0);
    fibonacciNums.push_back(1);

    for (long long i = 2; i <= n; i++) fibonacciNums.push_back(fibonacciNums[i-1] + fibonacciNums[i-2]);

    return fibonacciNums[n];
}

long long fibonacciMap(int n, unordered_map<long long, long long>& fibNums) {
    if (n == 0 || n == 1) return n;

    if (fibNums.find(n) != fibNums.end()) return fibNums[n];
    return fibNums[n] = fibonacciMap(n-1, fibNums) + fibonacciMap(n-2, fibNums);
}

long long fibonacciRecursion(int n) {
    if (n == 0 || n == 1) return n;
    return fibonacciRecursion(n-1) + fibonacciRecursion(n-2);
}

int main() {
    unordered_map<long long, long long> fibNums;

    for (int i = 0; i <= 50; i++) {
        auto startFor = high_resolution_clock::now();
        long long resultFor = fibbonacciFor(i);
        auto endFor = high_resolution_clock::now();
        auto durationFor = duration_cast<microseconds>(endFor - startFor);

        cout << "fibonacciFor(" << i << ") = " << resultFor << ", Time: " << durationFor.count() << " microseconds" << endl;

        auto startArray = high_resolution_clock::now();
        long long resultArray = fibonacciArray(i);
        auto endArray = high_resolution_clock::now();
        auto durationArray = duration_cast<microseconds>(endArray - startArray);

        cout << "fibonacciArray(" << i << ") = " << resultArray << ", Time: " << durationArray.count() << " microseconds" << endl;

        auto startVector = high_resolution_clock::now();
        long long resultVector = fibonacciVector(i);
        auto endVector = high_resolution_clock::now();
        auto durationVector = duration_cast<microseconds>(endVector - startVector);

        cout << "fibonacciVector(" << i << ") = " << resultVector << ", Time: " << durationVector.count() << " microseconds" << endl;

        auto startMap = high_resolution_clock::now();
        long long resultMap = fibonacciMap(i, fibNums);
        auto endMap = high_resolution_clock::now();
        auto durationMap = duration_cast<microseconds>(endMap - startMap);

        cout << "fibonacciMap(" << i << ") = " << resultMap << ", Time: " << durationMap.count() << " microseconds" << endl;

        cout << "----------------------------------------" << endl;
    }

    cout << endl;

    for (int i = 0; i <= 50; i++) {
        auto startRecursion = high_resolution_clock::now();
        long long resultRecursion = fibonacciRecursion(i);
        auto endRecursion = high_resolution_clock::now();
        auto durationRecursion = duration_cast<microseconds>(endRecursion - startRecursion);

        cout << "fibonacciRecursion(" << i << ") = " << resultRecursion << ", Time: " << durationRecursion.count() << " microseconds" << endl;

        cout << "----------------------------------------" << endl;
    }
}