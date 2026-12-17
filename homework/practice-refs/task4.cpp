#include <iostream>

void split(int boxes, int capacity, int& full, int& rest) {
    full = boxes / capacity;
    rest = boxes % capacity;
}

int main() {
    int boxes = 0;
    int capacity = 0;
    std::cin >> boxes >> capacity;

    int full = 0;
    int rest = 0;

    split(boxes, capacity, full, rest);

    std::cout << full << ' ' << rest << '\n';

    return 0;
}
