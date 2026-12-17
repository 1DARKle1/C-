#include <iostream>

// 1.3. Резервный аккумулятор
int main() {
    int initial{}, delta{};
    std::cin >> initial >> delta;
    int* owner = nullptr;
    // создаем один динамический int
    owner = new int{initial};
    // меняем значение и выводим
    *owner += delta;
    std::cout << *owner << '\n';
    // освобождаем объект и обнуляем указатель
    delete owner;
    owner = nullptr;
    std::cout << (owner == nullptr) << '\n';

    return 0;
}
