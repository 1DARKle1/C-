#include <iostream>

struct Robot {
    int battery;
    int speed;
};

// Задание 4. Указатель на структуру
int main() {
    Robot* r = new Robot{100, 0};
    int charge = 0;
    int speed = 0;
    std::cin >> charge >> speed;

    // через указатель к полям обращаемся стрелкой
    r->battery -= charge;
    r->speed = speed;

    std::cout << "заряд: " << r->battery << '\n';
    std::cout << "скорость: " << r->speed << '\n';

    delete r;
    r = nullptr;

    return 0;
}
