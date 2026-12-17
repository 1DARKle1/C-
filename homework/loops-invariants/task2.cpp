#include <iostream>

int main() {
    int n = 0;
    std::cin >> n;

    if (n <= 0) {
        std::cout << "Empty array" << '\n';
        return 0;
    }

    int a[100]{};
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    int mn = a[0];
    int mx = a[0];
    // инвариант: mn и mx - это минимум и максимум среди первых i элементов
    for (int i = 1; i < n; i++) {
        if (a[i] < mn) {
            mn = a[i];
        }
        if (a[i] > mx) {
            mx = a[i];
        }
    }
    // после цикла i == n, поэтому mn и mx верны для всего массива

    std::cout << "Min = " << mn << '\n';
    std::cout << "Max = " << mx << '\n';
    return 0;
}
