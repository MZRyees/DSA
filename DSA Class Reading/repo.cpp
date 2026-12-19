// primes.cpp - Find all prime numbers up to N using the Sieve of Eratosthenes.
//
// Build: g++ -std=c++17 -O2 -Wall -Wextra -o primes primes.cpp
// Usage: ./primes [N]     (default N = 100)

#include <cstdlib>
#include <iostream>
#include <vector>

std::vector<int> sieve(int n) {
    std::vector<bool> is_prime(n + 1, true);
    is_prime[0] = false;
    if (n >= 1) is_prime[1] = false;

    for (long long i = 2; i * i <= n; ++i) {
        if (!is_prime[i]) continue;
        for (long long j = i * i; j <= n; j += i) {
            is_prime[j] = false;
        }
    }

    std::vector<int> primes;
    for (int i = 2; i <= n; ++i) {
        if (is_prime[i]) primes.push_back(i);
    }
    return primes;
}

int main(int argc, char* argv[]) {
    int n = 100;
    if (argc > 1) {
        n = std::atoi(argv[1]);
        if (n < 2) {
            std::cerr << "Please provide an integer N >= 2.\n";
            return 1;
        }
    }

    const std::vector<int> primes = sieve(n);

    std::cout << "Primes up to " << n << " (" << primes.size() << " found):\n";
    int column = 0;
    for (int p : primes) {
        std::cout << p << (++column % 10 == 0 ? '\n' : ' ');
    }
    if (column % 10 != 0) std::cout << '\n';

    return 0;
}