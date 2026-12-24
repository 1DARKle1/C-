#include <iostream>
#include <string>
#include <limits>

int main() {
    int n;
    std::cin >> n;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    std::string name;
    std::getline(std::cin, name);

    if (name.empty()) {
        std::cout << "EMPTY" << '\n';
        return 0;
    }

    std::cout << n << ':' << name << '\n';
    std::cout << name.size() << '\n';
    std::cout << name.front() << '|' << name.back() << '\n';
    return 0;
}
