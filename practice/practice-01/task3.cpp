#include <iostream>

// Задание 3. Динамический массив
int main() {
    int n = 0;
    std::cin >> n;
    if (n < 1 || n > 100) {
        std::cout << "Invalid\n";
        return 0;
    }

    int* arr = new int[n];
    for (int i = 0; i < n; ++i) {
        std::cin >> arr[i];
    }

    int sum = 0;
    int maximum = arr[0];
    for (int i = 0; i < n; ++i) {
        sum += arr[i];
        if (arr[i] > maximum) {
            maximum = arr[i];
        }
    }

    std::cout << "сумма: " << sum << '\n';
    std::cout << "максимум: " << maximum << '\n';

    // массив освобождаем через delete[]
    delete[] arr;
    arr = nullptr;

    return 0;
}
