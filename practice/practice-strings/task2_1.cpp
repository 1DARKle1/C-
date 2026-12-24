#include <iostream>
#include <string>
#include <iomanip>

int main() {
    std::string code, qtyText, priceText;
    std::cin >> code >> qtyText >> priceText;

    int qty = std::stoi(qtyText);
    double price = std::stod(priceText);

    std::cout << code << '-' << std::to_string(qty) << '\n';
    std::cout << std::fixed << std::setprecision(2) << qty * price << '\n';
    return 0;
}
