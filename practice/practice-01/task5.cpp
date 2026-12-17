#include <iostream>

// функция получает массив и его размер, меняет элементы через указатель
void addToAll(int* arr, int n, int delta) {
    for (int* p = arr; p < arr + n; ++p) {
        *p += delta;
    }
}

void printArray(const int* arr, int n) {
    for (int i = 0; i < n; ++i) {
        if (i > 0) {
            std::cout << ' ';
        }
        std::cout << arr[i];
    }
    std::cout << '\n';
}

// Задание 5. Передача динамического массива в функцию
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
    int delta = 0;
    std::cin >> delta;

    std::cout << "до: ";
    printArray(arr, n);

    addToAll(arr, n, delta);

    std::cout << "после: ";
    printArray(arr, n);

    delete[] arr;
    arr = nullptr;

    return 0;
}
