#include <iostream>

int calls = 0;

int findMax(int arr[], int n) {
    calls++;

    if (n == 1) {
        return arr[0];
    }

    int maxRest = findMax(arr, n - 1);

    if (arr[n - 1] > maxRest) {
        return arr[n - 1];
    }

    return maxRest;
}

int main() {
    int n;

    std::cin >> n;

    if (n <= 0) {
        std::cout << "Invalid array size" << std::endl;
        return 0;
    }

    int arr[1000];

    if (n > 1000) {
        std::cout << "Array is too large" << std::endl;
        return 0;
    }

    for (int i = 0; i < n; i++) {
        std::cin >> arr[i];
    }

    std::cout << "Maximum: " << findMax(arr, n) << std::endl;
    std::cout << "Calls: " << calls << std::endl;

    return 0;
}
