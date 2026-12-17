#include <iostream>
#include "figures.h"

int main() {
    double r = 0;
    double w = 0;
    double h = 0;

    std::cout << "Radius: ";
    std::cin >> r;
    std::cout << "Circle area = " << circleArea(r) << '\n';

    std::cout << "Width and height: ";
    std::cin >> w >> h;
    std::cout << "Rectangle area = " << rectangleArea(w, h) << '\n';
    std::cout << "Rectangle perimeter = " << rectanglePerimeter(w, h) << '\n';

    return 0;
}
