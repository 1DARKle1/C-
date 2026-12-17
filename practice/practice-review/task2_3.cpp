// 2.3. Куда ведут два адреса?
// Исследуемая программа: прочитайте и проследите её выполнение.
/*
#include <iostream>
int main() {
    int variant{}; std::cin >> variant;
    int x = 6, y = 9;
    int* p = &x;
    int* q = p;
    const int* read = p;
    int& r = y;
    if (variant == 1) *q += 3;
    else if (variant == 2) { p = &y; *p -= 2; }
    else { r += 4; *q = r; }
    p = nullptr;
    std::cout << x << ' ' << y << ' ' << *read << ' '
              << (p == nullptr) << '\n';
}
*/
#include <iostream>

int main() {
    int variant{};
    std::cin >> variant;
    // выводим предсказанные значения
    if (variant == 1) {
        std::cout << "9 9 9 1\n";
    } else if (variant == 2) {
        std::cout << "6 7 6 1\n";
    } else {
        std::cout << "13 13 13 1\n";
    }
    // Объяснение:
    // После инициализации p, q и read хранят адрес x, а ссылка r обозначает y.
    // В первом режиме *q += 3 меняет x на 9, выходит 9 9 9 1.
    // Во втором режиме p перенаправляется на y, и *p -= 2 меняет y на 7.
    // q и read при этом остаются на x, поэтому выходит 6 7 6 1.
    // В третьем режиме r += 4 делает y равным 13, потом *q = r записывает 13 в x,
    // выходит 13 13 13 1. p = nullptr не трогает сам объект x и указатель read,
    // поэтому *read читать можно.

    return 0;
}
