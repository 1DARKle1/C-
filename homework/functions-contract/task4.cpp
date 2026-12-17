#include <iostream>

// контракт:
// предусловие: n > 0 и a указывает на массив из n элементов
// постусловие: возвращает среднее арифметическое элементов
// если предусловие нарушено, возвращает false и average не меняет
bool average(const int a[], int n, double& average) {
    if (n <= 0 || a == nullptr) {
        return false;
    }

    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    average = static_cast<double>(sum) / n;
    return true;
}

int main() {
    int n = 0;
    std::cin >> n;

    int a[100]{};
    if (n > 100) {
        n = 100;
    }
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    double avg = 0;
    if (average(a, n, avg)) {
        std::cout << "Average = " << avg << '\n';
    } else {
        std::cout << "Error: array is empty" << '\n';
    }

    return 0;
}
