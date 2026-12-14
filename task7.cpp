#include <iostream>
using namespace std;

int calls = 0;

int climb(int n) {
    calls++;

    if (n == 0) return 1;
    if (n < 0) return 0;

    return climb(n - 1) + climb(n - 2) + climb(n - 3);
}

int main() {
    int n;

    cin >> n;

    cout << "Ways: " << climb(n) << endl;
    cout << "Calls: " << calls << endl;

    return 0;
}
