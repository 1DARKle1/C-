#include <iostream>

// 3.2. Два ресурса, два этапа
// Ошибки: p = new int{b} затирал адрес первого объекта, и он терялся.
// Потом читалось *q после delete q, это обращение к освобожденной памяти.
// Второй объект вообще не освобождался.
// Исправлено: сначала сохраняем первое значение, отсоединяем q,
// удаляем первый объект, и только потом создаем второй и удаляем его в конце.
int main() {
    int a{}, b{};
    std::cin >> a >> b;
    int* p = new int{a};
    int* q = p;

    int first = *q;
    q = nullptr;
    delete p;
    p = nullptr;

    p = new int{b};
    std::cout << first << ' ' << *p << '\n';
    delete p;
    p = nullptr;

    std::cout << (p == nullptr) << ' '
              << (q == nullptr) << '\n';

    return 0;
}
