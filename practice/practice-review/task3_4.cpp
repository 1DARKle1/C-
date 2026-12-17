#include <iostream>

using Compare = bool (*)(int, int);

// 3.4. Ошибки выбора лучшего показания
// Ошибки: selectRule брал table[mode], для mode 1 это larger, а для mode 2
// выход за таблицу, и не проверял неизвестный режим. Цикл шел до i <= n
// и читал data[5] за концом массива. В rule аргументы шли наоборот,
// поэтому выбиралось противоположное показание. В main результат выбора
// не проверялся на nullptr, и callback мог быть вызван по пустому адресу.
bool smaller(int a, int b) { return a < b; }
bool larger(int a, int b) { return a > b; }

Compare selectRule(int mode) {
    Compare table[2]{smaller, larger};
    if (mode < 1 || mode > 2) {
        return nullptr;
    }
    // режим 1 - первый элемент таблицы
    return table[mode - 1];
}

int chooseBest(const int* data, int n, Compare rule) {
    int best = data[0];
    for (int i = 1; i < n; ++i) {
        // кандидат первым, текущий best вторым
        if (rule(data[i], best)) best = data[i];
    }
    return best;
}

int main() {
    int mode{}, data[5]{};
    std::cin >> mode;
    for (int i = 0; i < 5; ++i) std::cin >> data[i];
    Compare rule = selectRule(mode);
    if (rule == nullptr) {
        std::cout << "INVALID\n";
        return 0;
    }
    std::cout << chooseBest(data, 5, rule) << '\n';

    return 0;
}
