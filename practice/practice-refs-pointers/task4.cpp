#include <iostream>

int main() {
    int a = 0;
    int b = 0;
    int delta = 0;
    std::cin >> a >> b >> delta;

    const int limit = 100;

    const int* reader = &a;           // можно читать, можно переназначить
    int* const fixed = &a;            // можно писать, адрес не меняется
    const int* const locked = &limit; // только чтение

    *fixed += delta;
    std::cout << *reader << ' ' << *locked << '\n';

    reader = &b;
    std::cout << *reader << ' ' << *fixed << '\n';

    // Проверял по одной строке, каждая не компилируется:
    // *reader = 0;   - reader указывает на const int, писать нельзя
    // fixed = &b;    - fixed это константный указатель, адрес менять нельзя
    // *locked = 0;   - locked указывает на const int
    // locked = &b;   - locked константный указатель, переназначить нельзя

    return 0;
}
