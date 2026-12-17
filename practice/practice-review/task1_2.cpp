#include <iostream>

// 1.2. Сканер шести показаний
int main() {
    constexpr int n = 6;
    int data[n]{}, limit{};
    for (int i = 0; i < n; ++i) std::cin >> data[i];
    std::cin >> limit;
    const int* p = data;
    int count = 0, sum = 0;

    // читаем элементы через указатель
    for (int i = 0; i < n; ++i) {
        int value = *(p + i);
        if (value > limit) {
            ++count;
            sum += value;
        }
    }

    std::cout << count << ' ' << sum << '\n';

    return 0;
}
