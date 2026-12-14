
#include <iostream>

int calls = 0;

int sumDigits(int n, int b) {
    calls++;

    if (n == 0) {
        return 0;
    }

    return n % b + sumDigits(n / b, b);
}

int main() {
    int n, b;

    std::cin >> n >> b;

    std::cout << "Sum: " << sumDigits(n, b) << std::endl;
    std::cout << "Calls: " << calls << std::endl;

    return 0;
}
