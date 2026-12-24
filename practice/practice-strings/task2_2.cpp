#include <iostream>
#include <string>

int main() {
    std::string record;
    std::getline(std::cin, record);

    std::size_t first = record.find('|');
    std::size_t last = record.rfind('|');

    if (first == std::string::npos || last == std::string::npos || first == last) {
        std::cout << "INVALID" << '\n';
        return 0;
    }

    std::string from = record.substr(0, first);
    std::string text = record.substr(first + 1, last - first - 1);
    std::string code = record.substr(last + 1);

    std::cout << "FROM=" << from << '\n';
    std::cout << "TEXT=" << text << '\n';
    std::cout << "CODE=" << code << '\n';
    return 0;
}
