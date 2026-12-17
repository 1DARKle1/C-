#include <iostream>

// 1.3. Коррекция двух параметров
void adjust(int& value, int delta) {
    // ссылка меняет саму переданную переменную
    value += delta;
}

bool storeDistance(const int& x, const int& y, int* out) {
    if (out == nullptr) {
        return false;
    }
    int diff = x - y;
    if (diff < 0) {
        diff = -diff;
    }
    *out = diff;
    return true;
}

int main() {
    int a{}, delta{}, b{}, save{}, result = 0;
    std::cin >> a >> delta >> b >> save;

    adjust(a, delta);
    // если сохранять не нужно, передаем nullptr
    int* out = nullptr;
    if (save == 1) {
        out = &result;
    }
    bool ok = storeDistance(a, b, out);

    std::cout << a << ' ' << result << ' ' << ok << '\n';

    return 0;
}
