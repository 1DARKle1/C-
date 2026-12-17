#include <iostream>
#include <cassert>

// контракт:
// предусловие: 0 <= n <= 12 (иначе факториал не влезет в int)
// постусловие: результат равен n!
int factorial(int n) {
    assert(n >= 0 && n <= 12);

    int result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }

    assert(result > 0);  // постусловие: факториал всегда положительный
    return result;
}

int main() {
    int n = 0;
    std::cin >> n;

    if (n < 0 || n > 12) {
        std::cout << "Error: n must be from 0 to 12" << '\n';
        return 1;
    }

    std::cout << n << "! = " << factorial(n) << '\n';
    return 0;
}
