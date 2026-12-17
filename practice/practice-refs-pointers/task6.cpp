#include <iostream>

int main() {
    int data[5]{};
    for (int i = 0; i < 5; ++i) {
        std::cin >> data[i];
    }
    int delta = 0;
    std::cin >> delta;

    for (auto& x : data) {
        x += delta;
    }

    for (int i = 0; i < 5; ++i) {
        std::cout << data[i];
        if (i < 4) {
            std::cout << ' ';
        }
    }
    std::cout << '\n';

    int sum = 0;
    // берем первый элемент, чтобы максимум был из массива, а не 0
    int maximum = data[0];

    for (int i = 0; i < 5; ++i) {
        const int* p = &data[i];
        sum += *p;
        if (*p > maximum) {
            maximum = *p;
        }
    }

    std::cout << sum << ' ' << maximum << '\n';

    return 0;
}
