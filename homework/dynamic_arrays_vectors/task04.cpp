#include <iostream>
#include <vector>

int main() {
    std::vector<int> v{2, 4, 6};
    // сначала добавляем элемент, потом берем итератор:
    // push_back может перевыделить память и сделать старый begin() недействительным
    v.push_back(8);
    auto it = v.begin();

    int sum = 0;
    // условие it != v.end(), потому что end() указывает за последний элемент
    // и разыменовывать его нельзя, а сравнение <= для итераторов vector не подходит
    while (it != v.end()) {
        sum += *it;
        ++it;
    }

    std::cout << sum << '\n';
    return 0;
}
