#include <iostream>

// было int& x, ссылка int& не может связаться с double,
// потому что это разные типы, и ссылка должна быть того же типа
void adjust(double& x) {
    x += 0.5;
}

int main() {
    double value = 2.5;
    adjust(value);
    std::cout << value << '\n';
    return 0;
}
