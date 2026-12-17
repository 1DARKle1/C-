#include <iostream>

using Operation = int (*)(int, int);

// 1.5. Диспетчер операций
int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int larger(int a, int b) {
    if (a > b) {
        return a;
    }
    return b;
}

// выбираем адрес функции по режиму
Operation selectOperation(int mode) {
    if (mode == 1) return add;
    if (mode == 2) return subtract;
    if (mode == 3) return larger;
    return nullptr;
}

int execute(int a, int b, Operation op) {
    // вызываем переданную функцию
    return op(a, b);
}

int main() {
    int mode{}, a{}, b{};
    std::cin >> mode >> a >> b;

    Operation op = selectOperation(mode);
    if (op == nullptr) {
        std::cout << "INVALID\n";
        return 0;
    }
    std::cout << execute(a, b, op) << '\n';

    return 0;
}
