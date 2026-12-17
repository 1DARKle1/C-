// 2.2. Адрес в параметре функции
// Исследуемая программа (прочитайте, не копируйте в решение):
    /*
#include <iostream>
void tune(int* p, int mode) {
    if (p == nullptr) return;
    if (mode == 1) *p += 4;
    if (mode == 2) *p *= 2;
    p = nullptr;
}
int main() {
    int variant{}; std::cin >> variant;
    int x = 6;
    int* view = variant == 3 ? nullptr : &x;
    tune(view, variant);
    std::cout << x << ' ' << (view == nullptr)
               << ' ' << (view != nullptr) << '\n';
    view = nullptr;
}
*/
#include <iostream>

int main() {
    int variant{};
    std::cin >> variant;
    // выводим предсказанные значения
    if (variant == 1) {
        std::cout << "10 0 1\n";
    } else if (variant == 2) {
        std::cout << "12 0 1\n";
    } else {
        std::cout << "6 1 0\n";
    }
    // Объяснение:
    // p в tune это копия адреса из view. Присваивание p = nullptr меняет
    // только эту копию, сам view в main остается прежним.
    // При variant == 3 view равен nullptr, tune сразу выходит, и x остается 6.

    return 0;
}
