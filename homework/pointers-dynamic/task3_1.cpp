#include <iostream>

// 3.1. Ошибочное подключение
// Ошибки: сначала *p += delta выполнялось, когда p был nullptr.
// Адрес x надо получить до изменения. delete p удалял локальную x,
// а для автоматических объектов delete запрещен. Вместо delete ставим p = nullptr.
int main() {
    int x{}, delta{};
    std::cin >> x >> delta;
    int* p = &x;
    *p += delta;
    p = nullptr;
    std::cout << x << ' ' << (p == nullptr) << '\n';

    return 0;
}
