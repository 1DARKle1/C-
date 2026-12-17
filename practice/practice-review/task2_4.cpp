// 2.4. Три режима временного массива
// Исследуемая программа: прочитайте и проследите её выполнение.
/*
#include <iostream>
using Op = int (*)(int);
int inc(int x) { return x + 1; }
int twice(int x) { return x * 2; }
int main() {
    int variant{}; std::cin >> variant;
    Op table[3]{inc, twice, nullptr};
    Op f = table[variant - 1];
    int* data = new int[3]{2, 4, 6};
    int sum = 0;
    for (int i = 0; i < 3; ++i) {
        if (f != nullptr) data[i] = f(data[i]);
        sum += data[i];
    }
    delete[] data;
    data = nullptr;
    std::cout << sum << ' ' << (data == nullptr) << '\n';
}
*/
#include <iostream>

int main() {
    int variant{};
    std::cin >> variant;
    // выводим предсказанные значения
    if (variant == 1) {
        std::cout << "15 1\n";
    } else if (variant == 2) {
        std::cout << "24 1\n";
    } else {
        std::cout << "12 1\n";
    }
    // Объяснение:
    // В первом режиме выбирается inc, элементы становятся 3, 5, 7, сумма 15.
    // Во втором режиме выбирается twice, элементы становятся 4, 8, 12, сумма 24.
    // В третьем режиме f равен nullptr, элементы не меняются и остаются 2, 4, 6,
    // сумма 12. sum - обычная переменная, она не зависит от массива,
    // поэтому ее можно вывести после delete[]. Проверка f != nullptr не дает
    // вызвать функцию по пустому адресу.

    return 0;
}
