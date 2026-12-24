#include <iostream>
#include <string>
#include <string_view>

void show(std::string_view text) {
    std::size_t pos = text.find(':');
    if (pos == std::string_view::npos) {
        std::cout << "MISSING" << '\n';
        return;
    }

    std::string_view rest = text.substr(pos + 1);
    std::cout << rest.size() << '\n';
    std::cout << rest << '\n';
}

int main() {
    std::string command;
    std::getline(std::cin, command);
    show(command);
    return 0;
}
