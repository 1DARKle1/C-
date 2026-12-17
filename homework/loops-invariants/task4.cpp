#include <iostream>

int main() {
    int n = 0;
    std::cin >> n;

    int a[100]{};
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    int x = 0;
    std::cin >> x;

    int pos = -1;
    int i = 0;
    // инвариант: среди элементов с индексами 0..i-1 нет числа x
    while (i < n && pos == -1) {
        if (a[i] == x) {
            pos = i;
        }
        i++;
    }
    // вышли либо потому что нашли x, либо потому что дошли до конца

    if (pos == -1) {
        std::cout << x << " not found" << '\n';
    } else {
        std::cout << x << " found at index " << pos << '\n';
    }
    return 0;
}
