/* Код для анализа:
#include <iostream>
#include <string>

int main() {
    std::string a, b;
    std::cin >> a >> b;
    if (a == b) std::cout << "SAME\n";
    else if (a < b) std::cout << "FIRST\n";
    else std::cout << "SECOND\n";
    a += "x";
    std::cout << (a == b) << '\n';
}
*/

// Прогноз:
// a a: слова равны, поэтому в первой строке будет SAME.
//   Потом к первому слову дописывается x, получается ax, а ax не равно a, поэтому во второй строке 0.
// ab abx: ab не равно abx, но ab меньше abx, потому что ab является началом abx, поэтому в первой строке FIRST.
//   После добавления x первое слово станет abx и совпадет с abx, поэтому во второй строке 1.
// z aa: z не равно aa и z больше aa, так как буква z идет после a, поэтому в первой строке SECOND.
//   После добавления x получится zx, а zx не равно aa, поэтому во второй строке 0.

#include <iostream>
#include <string>

int main() {
    std::string a, b;
    std::cin >> a >> b;

    if (a.compare(b) == 0) {
        std::cout << "SAME" << '\n';
    } else if (a.compare(b) < 0) {
        std::cout << "FIRST" << '\n';
    } else {
        std::cout << "SECOND" << '\n';
    }

    a += "x";
    std::cout << (a == b) << '\n';
    return 0;
}
