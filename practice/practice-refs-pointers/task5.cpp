#include <iostream>

int main() {
    int readings[5]{};
    for (int i = 0; i < 5; ++i) {
        std::cin >> readings[i];
    }

    int pos = 0;
    int value = 0;
    std::cin >> pos >> value;

    int* p = readings;

    if (pos >= 1 && pos <= 5) {
        p = &readings[pos - 1];  // номера идут с 1, индексы с 0
        *p = value;
    } else {
        std::cout << "Invalid\n";
    }

    for (int i = 0; i < 5; ++i) {
        std::cout << readings[i];
        if (i < 4) {
            std::cout << ' ';
        }
    }
    std::cout << '\n';

    return 0;
}
