// 2.2. Пропустить или остановиться
// Исследуемая программа: прочитайте и проследите её выполнение.
/*
#include <iostream>
int main() {
    int variant{}; std::cin >> variant;
    int data[5]{2, -1, 5, 0, 4};
    int sum = 0, count = 0;
    for (int i = 0; i < 5; ++i) {
        int value = data[i];
        if (variant == 1 && value < 0) continue;
        if (variant == 2 && value == 0) break;
        if (variant == 3 && value <= 0) continue;
        sum += value;
        ++count;
    }
    std::cout << sum << ' ' << count << '\n';
}
*/
#include <iostream>

int main() {
    int variant{};
    std::cin >> variant;
    // выводим предсказанные значения
    if (variant == 1) {
        std::cout << "11 4\n";
    } else if (variant == 2) {
        std::cout << "6 3\n";
    } else {
        std::cout << "11 3\n";
    }
    // Объяснение:
    // continue пропускает текущий элемент, а break сразу выходит из цикла.
    // В первом режиме continue срабатывает только при value < 0, пропускается -1,
    // в сумму входят 2, 5, 0, 4, получается 11 и 4 элемента.
    // Во втором режиме break срабатывает на 0, поэтому в сумму входят только 2, -1, 5,
    // получается 6 и 3, а 0 и 4 уже не обрабатываются, цикл заканчивается раньше.
    // В третьем режиме continue пропускает все value <= 0, то есть -1 и 0,
    // в сумму входят 2, 5, 4, получается 11 и 3.

    return 0;
}
