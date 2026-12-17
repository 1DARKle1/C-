#include <iostream>

// коды ошибок функции readGrade
enum {
    OK = 0,
    ERR_TOO_SMALL = 1,
    ERR_TOO_BIG = 2
};

// контракт:
// предусловие: ничего особенного, принимаем любое целое
// постусловие: OK, если 1 <= grade <= 5, иначе код ошибки
int checkGrade(int grade) {
    if (grade < 1) {
        return ERR_TOO_SMALL;
    }
    if (grade > 5) {
        return ERR_TOO_BIG;
    }
    return OK;
}

int main() {
    int grade = 0;
    std::cin >> grade;

    int code = checkGrade(grade);
    switch (code) {
        case OK:
            std::cout << "Grade " << grade << " is correct" << '\n';
            break;
        case ERR_TOO_SMALL:
            std::cout << "Error: grade is less than 1" << '\n';
            break;
        case ERR_TOO_BIG:
            std::cout << "Error: grade is more than 5" << '\n';
            break;
    }

    return 0;
}
