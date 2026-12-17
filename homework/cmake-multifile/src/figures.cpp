#include "figures.h"

const double PI = 3.14159;

double circleArea(double r) {
    return PI * r * r;
}

double rectangleArea(double w, double h) {
    return w * h;
}

double rectanglePerimeter(double w, double h) {
    return 2 * (w + h);
}
