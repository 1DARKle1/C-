#include <iostream>

// 1.2. Регулятор через функцию
bool adjust(int* p, int delta) {
    // если адреса нет, менять нечего
    if (p == nullptr) {
        return false;
    }
    *p += delta;
    return true;
}

int main() {
    int x{}, delta{}, connected{};
    std::cin >> x >> delta >> connected;
    int* p = connected == 1 ? &x : nullptr;
    bool ok = adjust(p, delta);
    p = nullptr;
    std::cout << ok << ' ' << x << ' '
              << (p == nullptr) << '\n';

    return 0;
}
