#include <iostream>
#include <string>

int main() {
    std::string a, b;
    std::cin >> a >> b;

    if (a.compare(b) == 0) {
        std::cout << "SAME" << '\n';
    } else if (a.compare(b) < 0) {
        std::cout << "FIRST" << '\n';
    } else {
        std::cout << "SECOND" << '\n';
    }

    a += "x";
    std::cout << (a == b) << '\n';
    return 0;
}
