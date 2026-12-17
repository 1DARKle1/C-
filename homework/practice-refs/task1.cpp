#include <iostream>

int main() {
    int energy = 0;
    int delta = 0;
    std::cin >> energy >> delta;

    int& service = energy;
    const int& display = energy;

    service += delta;

    std::cout << energy << ' ' << display << '\n';

    return 0;
}
