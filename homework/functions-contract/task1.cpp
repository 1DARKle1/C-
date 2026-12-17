#include <iostream>

// контракт функции divide:
// предусловие: b != 0
// постусловие: в result записано a / b, функция вернула true
// если b == 0, функция ничего не пишет в result и возвращает false
bool divide(double a, double b, double& result) {
    if (b == 0) {
        return false;
    }
    result = a / b;
    return true;
}

int main() {
    double a = 0;
    double b = 0;
    std::cin >> a >> b;

    double result = 0;
    if (divide(a, b, result)) {
        std::cout << a << " / " << b << " = " << result << '\n';
    } else {
        std::cout << "Error: division by zero" << '\n';
    }

    return 0;
}
