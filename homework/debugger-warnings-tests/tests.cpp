#include <iostream>
#include "funcs.h"

int passed = 0;
int failed = 0;

void checkInt(const char* name, int got, int expected) {
    if (got == expected) {
        std::cout << "OK   " << name << '\n';
        passed++;
    } else {
        std::cout << "FAIL " << name << ": got " << got
                  << ", expected " << expected << '\n';
        failed++;
    }
}

void checkDouble(const char* name, double got, double expected) {
    double diff = got - expected;
    if (diff < 0) {
        diff = -diff;
    }
    if (diff < 0.0001) {
        std::cout << "OK   " << name << '\n';
        passed++;
    } else {
        std::cout << "FAIL " << name << ": got " << got
                  << ", expected " << expected << '\n';
        failed++;
    }
}

int main() {
    int a[5] = {3, -1, 7, 2, 4};
    int neg[3] = {-5, -9, -2};
    int one[1] = {10};

    checkDouble("average of 3 -1 7 2 4", average(a, 5), 3.0);
    checkDouble("average of one element", average(one, 1), 10.0);
    checkDouble("average of empty", average(a, 0), 0.0);

    checkInt("max of 3 -1 7 2 4", findMax(a, 5), 7);
    checkInt("max of negative", findMax(neg, 3), -2);

    checkInt("even count in 3 -1 7 2 4", countEven(a, 5), 2);
    checkInt("even count in negatives", countEven(neg, 3), 1);

    std::cout << "Passed: " << passed << ", failed: " << failed << '\n';
    return failed == 0 ? 0 : 1;
}
