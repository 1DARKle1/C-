#include <iostream>

int main() {
    int readings[5]{};
    for (auto& x : readings) {
        std::cin >> x;
    }

    int delta = 0;
    std::cin >> delta;

    for (auto& x : readings) {
        x += delta;
    }

    int sum = 0;
    bool first = true;
    for (const auto& x : readings) {
        if (!first) {
            std::cout << ' ';
        }
        std::cout << x;
        first = false;
        sum += x;
    }
    std::cout << '\n';

    std::cout << sum << '\n';

    return 0;
}
