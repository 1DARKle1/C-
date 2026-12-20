#include <iostream>
#include <vector>

int main() {
    int n = 0;
    std::cin >> n;

    std::vector<int> scores;
    for (int i = 0; i < n; i++) {
        int x = 0;
        std::cin >> x;
        scores.push_back(x);
    }

    int improvements = 0;
    for (int i = 1; i < n; i++) {
        if (scores[i] > scores[i - 1]) {
            improvements++;
        }
    }

    std::cout << improvements << '\n';

    if (n < 2) {
        std::cout << "EMPTY\n";
    } else {
        for (int i = 1; i < n; i++) {
            if (i > 1) {
                std::cout << ' ';
            }
            std::cout << scores[i] - scores[i - 1];
        }
        std::cout << '\n';
    }

    return 0;
}
