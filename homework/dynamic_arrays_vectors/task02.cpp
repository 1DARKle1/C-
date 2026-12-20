#include <iostream>
#include <vector>

int main() {
    int n = 0;
    std::cin >> n;

    std::vector<int> v;
    for (int i = 0; i < n; i++) {
        int x = 0;
        std::cin >> x;
        v.push_back(x);
    }

    int count = 0;
    int sum = 0;
    for (auto it = v.begin(); it != v.end(); ++it) {
        if (*it % 2 == 0) {
            count++;
            sum += *it;
        }
    }

    std::cout << count << ' ' << sum << '\n';
    return 0;
}
