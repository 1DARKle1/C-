#include <iostream>

// Задание 1. Указатель на локальную переменную
int main() {
    int x = 0;
    std::cin >> x;

    int* p = &x;
    std::cout << "значение через указатель: " << *p << '\n';

    *p = *p * 2;
    std::cout << "после умножения на 2: " << x << '\n';

    p = nullptr;
    std::cout << "p обнулен: " << (p == nullptr) << '\n';

    return 0;
}
