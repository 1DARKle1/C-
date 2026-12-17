// 2.1. Два адреса одной переменной
// Исследуемая программа (прочитайте, не копируйте в решение):
    /*
#include <iostream>
int main() {
    int variant{}; std::cin >> variant;
    int x = 10;
    int* p = &x;
    int* q = p;
    if (variant == 1) *p += 2;
    if (variant == 2) *q -= 3;
    p = nullptr;
    if (variant == 3) *q = 0;
    std::cout << x << ' ' << (p == nullptr)
              << ' ' << *q << '\n';
    q = nullptr;
}
*/
#include <iostream>

int main() {
    int variant{};
    std::cin >> variant;
    // выводим предсказанные значения
    if (variant == 1) {
        std::cout << "12 1 12\n";
    } else if (variant == 2) {
        std::cout << "7 1 7\n";
    } else {
        std::cout << "0 1 0\n";
    }
    // Объяснение:
    // p и q хранят адрес одной и той же переменной x, поэтому до обнуления p
    // они обозначают один объект int. Когда p = nullptr, сама x не пропадает,
    // а q все еще хранит ее адрес, поэтому *q можно использовать.
    // q отсоединяется в самом конце, после вывода.

    return 0;
}
