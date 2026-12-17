#include <iostream>

int main() {
    int n = 0;
    std::cin >> n;

    int a[100]{};
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    int sum = 0;
    int i = 0;
    // инвариант: sum равна сумме первых i элементов массива
    // перед циклом i = 0 и sum = 0, инвариант верен
    while (i < n) {
        sum += a[i];
        i++;
        // после шага sum снова равна сумме первых i элементов
    }
    // после цикла i == n, значит sum - сумма всех n элементов

    std::cout << "Sum = " << sum << '\n';
    return 0;
}
