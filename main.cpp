// main.cpp
#include <iostream>

// Function to check if a number is prime using the "half" method
bool isPrimeHalf(int num) {
    if (num <= 1) return false;
    for (int i = 2; i <= num / 2; ++i) {
        if (num % i == 0) return false;
    }
    return true;
}

// Function to check if a number is prime using the "sqrt" method
bool isPrimeSqrt(int num) {
    if (num <= 1) return false;
    for (int i = 2; i * i <= num; ++i) {
        if (num % i == 0) return false;
    }
    return true;
}

// Function to count modulo operations for a given prime-checking function
long long countModOps(bool (*isPrimeFunc)(int), int lo, int hi) {
    long long modOps = 0;
    for (int num = lo; num <= hi; ++num) {
        isPrimeFunc(num); // Assume the function internally counts modulo operations
        modOps += 1; // Replace this with actual counting logic if needed
    }
    return modOps;
}

int main() {
    constexpr int LO = 2, HI = 10000;

    // TODO: count modulo operations for both algorithms
    long long halfOps = countModOps(isPrimeHalf, LO, HI);

    // TODO: count modulo operations = "/ Your code here */;
    long long sqrtOps = countModOps(isPrimeSqrt, LO, HI);

    // TODO: Print the results
    std::cout << "Half method operations: " << halfOps << "\n";
    std::cout << "Sqrt method operations: " << sqrtOps << "\n";

    // TODO: Calculate and print the ratio
    double ratio = static_cast<double>(halfOps) / sqrtOps;
    std::cout << "Ratio (Half/Sqrt): " << ratio << "\n";

    return 0;
}