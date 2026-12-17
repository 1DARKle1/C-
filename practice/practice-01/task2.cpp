#include <iostream>

// Задание 2. Динамический int: new и delete
int main() {
    int initial = 0;
    int delta = 0;
    std::cin >> initial >> delta;

    int* p = new int{initial};
    std::cout << "создан: " << *p << '\n';

    *p += delta;
    std::cout << "после изменения: " << *p << '\n';

    delete p;
    p = nullptr;
    std::cout << "удален, p обнулен: " << (p == nullptr) << '\n';

    return 0;
}
