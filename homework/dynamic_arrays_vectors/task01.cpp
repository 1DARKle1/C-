#include <iostream>

int main() {
    int n = 0;
    int limit = 0;
    std::cin >> n >> limit;

    int* a = new int[n];
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    int count = 0;
    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] < limit) {
            count++;
            sum += a[i];
        }
    }

    std::cout << count << ' ' << sum << '\n';

    delete[] a;
    a = nullptr;
    return 0;
}
