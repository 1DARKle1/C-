#include <iostream>

// 1.4. Сводка временного буфера
int main() {
    int n{}; std::cin >> n;
    int* buffer = nullptr;

    // размер известен только во время работы
    buffer = new int[n];
    for (int i = 0; i < n; ++i) {
        std::cin >> buffer[i];
    }

    int minValue = buffer[0], positiveSum = 0;
    for (int i = 0; i < n; ++i) {
        if (buffer[i] < minValue) {
            minValue = buffer[i];
        }
        if (buffer[i] > 0) {
            positiveSum += buffer[i];
        }
    }

    delete[] buffer;
    buffer = nullptr;

    std::cout << minValue << ' ' << positiveSum << ' '
              << (buffer == nullptr) << '\n';

    return 0;
}
