#include <iostream>
#include <map>
#include <string>

int main() {
    int n = 0;
    std::cin >> n;

    std::map<std::string, int> stock;
    for (int i = 0; i < n; i++) {
        std::string name;
        int qty = 0;
        std::cin >> name >> qty;
        stock[name] += qty;
    }

    std::string query;
    std::cin >> query;

    auto it = stock.find(query);
    if (it != stock.end()) {
        std::cout << it->second << '\n';
    } else {
        std::cout << "NOT_FOUND\n";
    }

    for (const auto& item : stock) {
        std::cout << item.first << ' ' << item.second << '\n';
    }

    return 0;
}
