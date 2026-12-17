#include <iostream>

using Amount = long long;
enum class Command { Total = 1, Discount = 2, Count = 3 };

// 1.1. Команда расчета стоимости
Amount fullCost(int quantity, int price) {
    // приводим до умножения, иначе произведение int может переполниться
    return static_cast<Amount>(quantity) * price;
}

int main() {
    int mode{}, quantity{}, price{};
    std::cin >> mode >> quantity >> price;

    if (mode < 1 || mode > 3) {
        std::cout << "INVALID\n";
        return 0;
    }

    Amount total = fullCost(quantity, price);
    Command command = static_cast<Command>(mode);
    switch (command) {
        case Command::Total:
            std::cout << total << '\n';
            break;
        case Command::Discount:
            // скидка целочисленная, дробная часть отбрасывается
            std::cout << total - total / 10 << '\n';
            break;
        case Command::Count:
            std::cout << quantity << '\n';
            break;
    }

    return 0;
}
