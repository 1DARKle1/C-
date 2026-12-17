#include <iostream>

int main() {
    int light = 0;
    int delta = 0;
    std::cin >> light >> delta;

    int& control = light;        // через эту ссылку меняем яркость
    const int& display = light;  // экран только читает

    std::cout << light << ' ' << display << '\n';

    control += delta;

    std::cout << light << ' ' << display << '\n';

    return 0;
}
