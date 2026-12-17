#include <iostream>

// 3.1. Испорченная сводка
// Ошибки: low и high начинались с 0, поэтому при всех отрицательных числах
// минимум оставался 0, а при всех положительных максимум мог остаться 0.
// Цикл шел до i <= n и читал элемент за концом массива.
// Минимум обновлялся при data[i] > low, то есть искал наоборот максимум.
void extrema(const int* data, int n, int& low, int& high) {
    // начинаем с первого элемента
    low = data[0];
    high = data[0];
    for (int i = 1; i < n; ++i) {
        if (data[i] < low) low = data[i];
        if (data[i] > high) high = data[i];
    }
}

int main() {
    int data[5]{};
    for (int i = 0; i < 5; ++i) std::cin >> data[i];
    int low{}, high{};
    extrema(data, 5, low, high);
    std::cout << low << ' ' << high << '\n';

    return 0;
}
