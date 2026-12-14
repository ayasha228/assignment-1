
#include <iostream>

long long calls1 = 0;
long long calls2 = 0;

long long power1(long long a, int n, long long m) {
    calls1++;

    if (n == 0) {
        return 1 % m;
    }

    return (a * power1(a, n - 1, m)) % m;
}

long long power2(long long a, int n, long long m) {
    calls2++;

    if (n == 0) {
        return 1 % m;
    }

    long long half = power2(a, n / 2, m);

    long long result = (half * half) % m;

    if (n % 2 == 1) {
        result = (result * a) % m;
    }

    return result;
}

int main() {
    long long a, m;
    int n;

    std::cin >> a >> n >> m;

    if (n < 0 || m <= 0) {
        std::cout << "Invalid input" << std::endl;
        return 0;
    }

    a = ((a % m) + m) % m;

    std::cout << "First method: " << power1(a, n, m) << std::endl;
    std::cout << "First calls: " << calls1 << std::endl;

    std::cout << "Second method: " << power2(a, n, m) << std::endl;
    std::cout << "Second calls: " << calls2 << std::endl;

    return 0;
}
