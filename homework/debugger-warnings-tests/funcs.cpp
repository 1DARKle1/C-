#include "funcs.h"

double average(const int a[], int n) {
    if (n == 0) {
        return 0;
    }
    int sum = 0;
    for (int i = 0; i < n; i++) {  // раньше было i <= n, выход за массив
        sum += a[i];
    }
    // делим на double, иначе получится целое деление
    return static_cast<double>(sum) / n;
}

int findMax(const int a[], int n) {
    int mx = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > mx) {
            mx = a[i];
        }
    }
    return mx;
}

int countEven(const int a[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            count++;
        }
    }
    return count;
}
