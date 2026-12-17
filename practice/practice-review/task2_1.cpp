// 2.1. Какую функцию вызовут?
// Исследуемая программа: прочитайте и проследите её выполнение.
/*
#include <iostream>
int transform(int x) {
    x += 2;
    return x;
}
int transform(int x, int factor) { return x * factor; }
int main() {
    int variant{}; std::cin >> variant;
    int x = 5, result = 0;
    if (variant == 1) result = transform(x);
    else if (variant == 2) {
        int x = 3;
        result = transform(x, 4);
    } else result = transform(x, 2) + transform(1);
    std::cout << x << ' ' << result << '\n';
}
*/
#include <iostream>

int main() {
    int variant{};
    std::cin >> variant;
    // выводим предсказанные значения
    if (variant == 1) {
        std::cout << "5 7\n";
    } else if (variant == 2) {
        std::cout << "5 12\n";
    } else {
        std::cout << "5 13\n";
    }
    // Объяснение:
    // В первом режиме вызывается transform(int) с аргументом 5, она возвращает 7.
    // Во втором режиме внутри блока создается свой x = 3, вызывается transform(3, 4),
    // результат 12. В третьем режиме transform(5, 2) дает 10, transform(1) дает 3,
    // вместе 13. Параметры передаются по значению, поэтому меняется копия,
    // а внешний x остается равным 5. Локальный x во втором режиме - отдельная
    // переменная, которая скрывает внешнюю только внутри блока.

    return 0;
}
