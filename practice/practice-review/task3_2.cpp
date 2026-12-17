#include <iostream>

// 3.2. Адрес объекта из внутреннего блока
// Ошибки: result создавался внутри if и после блока уже не существовал,
// а p хранил адрес уничтоженной переменной. *p выводился без проверки,
// при flag == 0 это разыменование nullptr. delete p удалял автоматический
// объект, для которого delete запрещен.
int main() {
    int initial{}, delta{}, flag{};
    std::cin >> initial >> delta >> flag;
    // result живет до конца main, поэтому его адрес остается действительным
    int result = 0;
    int* p = nullptr;
    if (flag == 1) {
        result = initial + delta;
        p = &result;
    }

    if (p != nullptr) {
        std::cout << *p;
    } else {
        std::cout << "NONE";
    }
    p = nullptr;
    std::cout << ' ' << (p == nullptr) << '\n';

    return 0;
}
