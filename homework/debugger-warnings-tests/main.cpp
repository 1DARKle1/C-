#include <iostream>
#include "funcs.h"

int main() {
    int a[6] = {4, 8, 15, 16, 23, 42};
    int n = 6;

    std::cout << "Average = " << average(a, n) << '\n';
    std::cout << "Max = " << findMax(a, n) << '\n';
    std::cout << "Count even = " << countEven(a, n) << '\n';

    return 0;
}
