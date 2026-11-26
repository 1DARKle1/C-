#include <iostream>

void printValue(int value) {
    std::cout << "Count: " << value << '\n';
}

void printValue(double value) {
    std::cout << "Reading: " << value << '\n';
}

void printValue(bool value) {
    std::cout << "Running: " << std::boolalpha << value << '\n';
}

int main() {
    int count = 0;
    double reading = 0.0;
    int state = 0;

    std::cout << "Количество: ";
    std::cin >> count;
    std::cout << "Показание: ";
    std::cin >> reading;
    std::cout << "Состояние (0/1): ";
    std::cin >> state;

    bool running = (state == 1);

    printValue(count);
    printValue(reading);
    printValue(running);

    printValue(1);
    printValue(1.0);
    printValue(true);

    return 0;
}
