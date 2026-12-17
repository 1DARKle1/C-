#include <iostream>

// сумма и произведение возвращаются через ссылки
void sumAndProduct(int a, int b, int& sum, int& product) {
    sum = a + b;
    product = a * b;
}

// находим минимум и максимум массива, тоже через ссылки
void findMinMax(const int a[], int n, int& mn, int& mx) {
    mn = a[0];
    mx = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < mn) {
            mn = a[i];
        }
        if (a[i] > mx) {
            mx = a[i];
        }
    }
}

int main() {
    int a = 0;
    int b = 0;
    std::cin >> a >> b;

    int sum = 0;
    int product = 0;
    sumAndProduct(a, b, sum, product);
    std::cout << "sum = " << sum << ", product = " << product << '\n';

    int arr[5]{};
    for (int i = 0; i < 5; i++) {
        std::cin >> arr[i];
    }

    int mn = 0;
    int mx = 0;
    findMinMax(arr, 5, mn, mx);
    std::cout << "min = " << mn << ", max = " << mx << '\n';

    return 0;
}
