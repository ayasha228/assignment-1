
#include <iostream>

long long calls = 0;

long long G(int n, long long p, long long q) {
    calls++;

    if (n == 0) {
        return p;
    }

    if (n == 1) {
        return q;
    }

    return G(n - 1, p, q) + G(n - 2, p, q);
}

int main() {
    long long p, q;
    int n;

    std::cin >> p >> q >> n;

    if (n < 0) {
        std::cout << "Invalid input" << std::endl;
        return 0;
    }

    std::cout << "Result: " << G(n, p, q) << std::endl;
    std::cout << "Calls: " << calls << std::endl;

    return 0;
}
