#include <iostream>

int main() {
    int n = 0;
    std::cin >> n;

    if (n < 0) {
        n = -n;  // для отрицательных считаем цифры без минуса
    }

    int count = 0;
    int sum = 0;

    if (n == 0) {
        count = 1;  // у нуля одна цифра
    }

    // инвариант: count - сколько цифр уже отбросили,
    // sum - сумма этих отброшенных цифр,
    // а n хранит еще не обработанные цифры
    while (n > 0) {
        int digit = n % 10;
        sum += digit;
        count++;
        n /= 10;
    }
    // после цикла n == 0, все цифры обработаны

    std::cout << "Digits: " << count << '\n';
    std::cout << "Sum of digits: " << sum << '\n';
    return 0;
}
