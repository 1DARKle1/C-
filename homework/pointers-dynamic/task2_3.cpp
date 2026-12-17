// 2.3. Жизненный цикл динамического объекта
// Исследуемая программа (прочитайте, не копируйте в решение):
    /*
#include <iostream>
int main() {
    int variant{}; std::cin >> variant;
    int* owner = new int{5};
    int* view = owner;
    if (variant == 1) *view += 7;
    if (variant == 2) *owner -= 9;
    if (variant == 3) *view = 0;
    int saved = *owner;
    view = nullptr;
    delete owner;
    owner = nullptr;
    std::cout << saved << ' ' << (owner == nullptr)
              << ' ' << (view == nullptr) << '\n';
}
*/
#include <iostream>

int main() {
    int variant{};
    std::cin >> variant;
    // выводим предсказанные значения
    if (variant == 1) {
        std::cout << "12 1 1\n";
    } else if (variant == 2) {
        std::cout << "-4 1 1\n";
    } else {
        std::cout << "0 1 1\n";
    }
    // Объяснение:
    // owner создал объект через new, поэтому освобождает его именно owner.
    // view только хранит тот же адрес. saved создается до delete, потому что
    // после delete читать объект уже нельзя. owner и view это разные указатели,
    // поэтому каждый обнуляется отдельно.

    return 0;
}
