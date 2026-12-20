#include <iostream>
#include <map>
#include <string>

int main() {
    int n = 0;
    std::cin >> n;

    std::multimap<std::string, std::string> schedule;
    for (int i = 0; i < n; i++) {
        std::string day;
        std::string lesson;
        std::cin >> day >> lesson;
        schedule.insert({day, lesson});
    }

    std::string query;
    std::cin >> query;

    std::cout << schedule.count(query) << '\n';

    auto range = schedule.equal_range(query);
    for (auto it = range.first; it != range.second; ++it) {
        std::cout << it->second << '\n';
    }

    return 0;
}
