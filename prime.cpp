#include "prime.hpp"

// TODO: Implement isPrimeHalf
bool isPrimeHalf(int n, std::unique_ptr<long long>& modops) {
    // Your implementation here to n/2
    // checks for divisibility up to return false
    // count modulo operations when modops is not nullptr
    if (n < 2) {
        return false;
    }
    if (n == 2) {
        return true;
    }
    if (n % 2 == 0) {
        if (modops) {
            (*modops)++;
        }
        return false;
    }
    if (modops) {
        (*modops)++;
    }
    for (int i = 3; i <= n / 2; i += 2) {
        if (n % i == 0) {
            if (modops) {
                (*modops)++;
            }
            return false;
        }
        if (modops) {
            (*modops)++;
        }
    }
    return true;
}

// TODO: Implement isPrimeSqrt
bool isPrimeSqrt(int n, std::unique_ptr<long long>& modops) {
    // Your implementation here to square root of n
    // checks for divisibility up to square root
    // Remember to count modulo operations when modops is not nullptr
    if (n < 2) {
        return false;
    }
    if (n == 2) {
        return true;
    }
    if (n % 2 == 0) {
        if (modops) {
            (*modops)++;
        }
        return false;
    }
    if (modops) {
        (*modops)++;
    }
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) {
            if (modops) {
                (*modops)++;
            }
            return false;
        }
        if (modops) {
            (*modops)++;
        }
    }
    return true;
}

// TODO: Implement countModOps
long long countModOps(PrimeFn isPrime, int lo, int hi) {
    // Your implementation here
    // This should call the provided isPrime function for each number in range [lo, hi]
    // and return the total number of modulo operations performed
    long long total = 0;
    for (int i = lo; i <= hi; ++i) {
        auto modops = std::make_shared<long long>(0);
        isPrime(i, modops);
        total += *modops;
    }
    return total;
}