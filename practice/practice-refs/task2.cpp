#include <iostream>

// параметр int x - это копия, исходная переменная не меняется
void increase(int x) {
    x += 10;
    std::cout << x << '\n';
}

// если поменять на int& x, то функция меняет саму переменную a,
// и тогда вывод будет 17 и 17

int main() {
    int a = 0;
    std::cin >> a;

    int& alias = a;

    increase(alias);
    std::cout << a << '\n';

    return 0;
}
