#include <iostream>

void swapByValue(int a, int b) {
    int t = a;
    a = b;
    b = t;
}

void swapByRef(int& a, int& b) {
    int t = a;
    a = b;
    b = t;
}

int main() {
    int x = 0;
    int y = 0;
    std::cin >> x >> y;

    swapByValue(x, y);
    std::cout << "after swapByValue: " << x << ' ' << y << '\n';

    swapByRef(x, y);
    std::cout << "after swapByRef: " << x << ' ' << y << '\n';

    return 0;
}
