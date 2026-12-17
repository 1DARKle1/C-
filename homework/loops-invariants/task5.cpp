#include <iostream>

int main() {
    int n = 0;
    std::cin >> n;

    // инвариант: result == 2 в степени i
    int result = 1;
    int i = 0;
    while (i < n) {
        result *= 2;
        i++;
    }
    // после цикла i == n, значит result == 2^n

    std::cout << "2^" << n << " = " << result << '\n';
    return 0;
}
