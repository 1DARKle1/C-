#include <iostream>

// 3.3. Мастерская счетчиков
// Проблемы: create возвращала адрес локальной local, который после выхода
// из функции уже недействителен, нужен new. addTwo не проверяла nullptr.
// В main объект не освобождался, p просто обнулялся.
int* create(int value) {
    if (value < 0) return nullptr;
    return new int{value};
}

bool addTwo(int* p) {
    if (p == nullptr) return false;
    *p += 2;
    return true;
}

int main() {
    int value{}; std::cin >> value;
    int* p = create(value);
    if (addTwo(p)) std::cout << *p << '\n';
    else std::cout << "Invalid\n";
    delete p;
    p = nullptr;
    std::cout << (p == nullptr) << '\n';

    return 0;
}
