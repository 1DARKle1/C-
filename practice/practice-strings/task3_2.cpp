#include <iostream>
#include <string>

int main() {
    std::string message, needle, replacement;
    std::getline(std::cin, message);
    std::getline(std::cin, needle);
    std::getline(std::cin, replacement);

    int count = 0;
    std::size_t pos = 0;
    while ((pos = message.find(needle, pos)) != std::string::npos) {
        message.replace(pos, needle.size(), replacement);
        pos += replacement.size();
        ++count;
    }

    std::cout << count << '\n';
    std::cout << message << '\n';
    return 0;
}
