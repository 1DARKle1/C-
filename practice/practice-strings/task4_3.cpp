#include <iostream>
#include <string>

std::string makeLabel(const std::string& name) {
    std::string label = "ID-" + name;
    return label;
}

int main() {
    std::string name;
    std::getline(std::cin, name);
    std::string label = makeLabel(name);
    name.append("!");
    std::cout << label << '\n' << name << '\n';
    return 0;
}
