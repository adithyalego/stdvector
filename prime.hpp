// prime.hpp
#pragma once
#include <memory>
using SharedLongLong = std::shared_ptr<long long>;
using PrimeFn = bool(*)(int, SharedLongLong);
bool isPrimeHalf(int n, std::shared_ptr<long long> modOps);
bool isPrimeSqrt(int n, std::shared_ptr<long long> modOps);
long long countModOps(PrimeFn isPrime, int lo, int hi);