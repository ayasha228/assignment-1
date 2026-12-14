#include <iostream>
using namespace std;

int count = 0;

void hanoi(int n, char from, char to, char aux) {
    if (n == 0)
        return;

    hanoi(n - 1, from, aux, to);

    cout << "disk " << n << ": " << from << " -> " << to << endl;
    count++;

    hanoi(n - 1, aux, to, from);
}

int main() {
    int n;

    cout << "Enter number of disks: ";
    cin >> n;

    hanoi(n, 'A', 'C', 'B');

    cout << "Total moves: " << count << endl;

    return 0;
}
