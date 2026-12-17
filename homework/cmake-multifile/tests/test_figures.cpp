#include <iostream>
#include "figures.h"

int failed = 0;

void check(const char* name, double got, double expected) {
    double diff = got - expected;
    if (diff < 0) {
        diff = -diff;
    }
    if (diff < 0.0001) {
        std::cout << "OK   " << name << '\n';
    } else {
        std::cout << "FAIL " << name << '\n';
        failed++;
    }
}

int main() {
    check("circle area r = 1", circleArea(1), 3.14159);
    check("circle area r = 0", circleArea(0), 0);
    check("rectangle area 3 x 4", rectangleArea(3, 4), 12);
    check("rectangle perimeter 3 x 4", rectanglePerimeter(3, 4), 14);

    if (failed == 0) {
        std::cout << "All tests passed" << '\n';
    }
    return failed == 0 ? 0 : 1;
}
