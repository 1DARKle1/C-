#include <iostream>

int main() {
    int a = 0;
    int b = 0;
    int mode = 0;
    int delta = 0;
    std::cin >> a >> b >> mode >> delta;

    int* p = nullptr;

    // выбираем, какую настройку менять
    if (mode == 1) {
        p = &a;
    } else if (mode == 2) {
        p = &b;
    }

    if (p != nullptr) {
        *p += delta;
    } else {
        std::cout << "Invalid\n";
    }

    std::cout << a << ' ' << b << '\n';

    return 0;
}
