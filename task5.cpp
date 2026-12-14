#include <iostream>
using namespace std;

int sumDigits(int n) {
    if (n == 0)
        return 0;

    return n % 10 + sumDigits(n / 10);
}

void mystery(int n) {
    if (n <= 0)
        return;

    cout << n << " ";
    mystery(n - 2);
    cout << n << " ";
}

int main() {
    int x = 1705;
    int v = 5;

    cout << "Sum of digits: " << sumDigits(x) << endl;

    cout << "Mystery output: ";
    mystery(v + 3);

    return 0;
}
