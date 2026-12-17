#include <iostream>

// 1.1. Переключатель скорости
int main() {
    int a{}, b{}, mode{};
    std::cin >> a >> b >> mode;
    int* p = nullptr;
    // выбираем адрес нужной скорости
    if (mode == 1) {
        p = &a;
    } else if (mode == 2) {
        p = &b;
    }
    // если адрес есть, увеличиваем скорость через указатель
    if (p != nullptr) {
        *p += 5;
    }
    // отсоединяем p, сами a и b удалять нельзя
    p = nullptr;
    std::cout << a << ' ' << b << ' '
              << (p == nullptr) << '\n';

    return 0;
}
