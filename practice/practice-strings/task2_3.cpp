#include <iostream>
#include <string>

int main() {
    std::string file;
    std::getline(std::cin, file);

    if (file.size() > 11 && file.starts_with("report_") && file.ends_with(".txt")) {
        std::string middle = file.substr(7, file.size() - 11);
        std::cout << "ACCEPT" << '\n';
        std::cout << middle << '\n';
    } else {
        std::cout << "REJECT" << '\n';
    }
    return 0;
}
