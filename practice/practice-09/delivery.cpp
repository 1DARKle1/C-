#include <iostream>

namespace delivery {

int cost(int count, int rate) {
    if (count < 1 || count > 20 || rate < 1 || rate > 500) {
        return -1;
    }
    return count * rate;
}

int cost(int count) {
    return cost(count, 50);
}

}

int main() {
    std::cout << "--- Стоимость доставки ---\n";
    std::cout << "1 - Стандартный тариф | 2 - Индивидуальный\n";
    std::cout << "Режим: ";

    int mode = 0;
    std::cin >> mode;
    if (mode != 1 && mode != 2) {
        std::cout << "Неизвестный режим\n";
        return 0;
    }

    std::cout << "Количество посылок: ";
    int count = 0;
    std::cin >> count;

    int result = 0;
    if (mode == 1) {
        result = delivery::cost(count);
    } else {
        std::cout << "Тариф: ";
        int rate = 0;
        std::cin >> rate;
        result = delivery::cost(count, rate);
    }

    if (result == -1) {
        std::cout << "Неверные данные\n";
    } else {
        std::cout << "Стоимость: " << result << " руб.\n";
    }

    return 0;
}
