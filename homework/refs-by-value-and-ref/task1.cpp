#include <iostream>

// передача по значению: x это копия, исходная переменная не меняется
void addByValue(int x, int delta) {
    x += delta;
    std::cout << "inside addByValue: " << x << '\n';
}

// передача по ссылке: x связан с переменной из main
void addByRef(int& x, int delta) {
    x += delta;
    std::cout << "inside addByRef: " << x << '\n';
}

int main() {
    int a = 0;
    int delta = 0;
    std::cin >> a >> delta;

    addByValue(a, delta);
    std::cout << "after addByValue: " << a << '\n';

    addByRef(a, delta);
    std::cout << "after addByRef: " << a << '\n';

    return 0;
}
