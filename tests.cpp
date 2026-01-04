#include "prime.hpp"
#include <cassert>
#include <iostream>

int main() {
    std::shared_ptr<long long> noops;

    // / Testing few prime identification
    assert(isPrimeHalf(2, noops) == true);
    assert(isPrimeHalf(3, noops) == true);
    assert(isPrimeHalf(5, noops) == true);
    assert(isPrimeHalf(7, noops) == true);
    assert(isPrimeSqrt(2, noops) == true);
    assert(isPrimeSqrt(3, noops) == true);
    assert(isPrimeSqrt(5, noops) == true);
    assert(isPrimeSqrt(7, noops) == true);

    // /Testing composite numbers
    assert(isPrimeHalf(4, noops) == false);
    assert(isPrimeHalf(6, noops) == false);
    assert(isPrimeHalf(8, noops) == false);
    assert(isPrimeHalf(9, noops) == false);
    assert(isPrimeSqrt(4, noops) == false);
    assert(isPrimeSqrt(6, noops) == false);
    assert(isPrimeSqrt(8, noops) == false);
    assert(isPrimeSqrt(9, noops) == false);

    // /test for few range of prime numbers if both methods are consistent
    for (int i = 2; i <= 100; ++i) {
        assert(isPrimeHalf(i, noops) == isPrimeSqrt(i, noops));
    }

    // /Testing mod operation counts
    auto modops = std::make_shared<long long>(0);
    isPrimeHalf(10, modops);
    assert(*modops == 1);

    modops = std::make_unique<long long>(0);
    isPrimeHalf(9, modops);
    assert(*modops == 2);

    modops = std::make_unique<long long>(0);
    isPrimeHalf(7, modops);
    assert(*modops == 2);

    modops = std::make_unique<long long>(0);
    isPrimeSqrt(10, modops);
    assert(*modops == 1);

    modops = std::make_unique<long long>(0);
    isPrimeSqrt(9, modops);
    assert(*modops == 2);

    modops = std::make_unique<long long>(0);
    isPrimeSqrt(7, modops);
    assert(*modops == 2);

    // /test edge cases
    assert(isPrimeHalf(0, noops) == false);
    assert(isPrimeHalf(1, noops) == false);
    assert(isPrimeHalf(-1, noops) == false);
    assert(isPrimeSqrt(0, noops) == false);
    assert(isPrimeSqrt(1, noops) == false);
    assert(isPrimeSqrt(-1, noops) == false);

    std::cout << "All tests passed" << std::endl;
    return 0;
}