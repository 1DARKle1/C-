#include <iostream>
#include <vector>

int main() {
    int n = 0;
    std::cin >> n;

    std::vector<int> values;
    for (int i = 0; i < n; i++) {
        int x = 0;
        std::cin >> x;
        values.push_back(x);
    }

    int removed = 0;
    auto it = values.begin();
    while (it != values.end()) {
        if (*it < 0) {
            // после erase старый итератор нельзя использовать:
            // удаление сдвигает элементы, и прежний итератор становится недействительным
            it = values.erase(it);
            removed++;
        } else {
            ++it;
        }
    }

    std::cout << removed << '\n';

    if (values.empty()) {
        std::cout << "EMPTY\n";
    } else {
        for (auto out = values.begin(); out != values.end(); ++out) {
            if (out != values.begin()) {
                std::cout << ' ';
            }
            std::cout << *out;
        }
        std::cout << '\n';
    }

    return 0;
}
